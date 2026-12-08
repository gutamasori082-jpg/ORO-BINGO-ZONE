<!DOCTYPE html>
<html lang="om">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>ORO BINGO ZONE</title>
  <style>
    :root {
      --bg: #05140c;
      --card: #0b2416;
      --card-2: #113521;
      --border: #1d5c39;
      --green: #22c55e;
      --green-bright: #4ade80;
      --gold: #facc15;
      --red: #ef4444;
      --text: #ecfdf5;
      --muted: #86efac;
    }
    * { box-sizing: border-box; margin: 0; padding: 0; font-family: system-ui, -apple-system, sans-serif; }
    body {
      background: radial-gradient(circle at top, #0f3b23, var(--bg) 68%);
      color: var(--text);
      min-height: 100vh;
      padding-bottom: 84px;
    }

    /* Top Header */
    .topbar {
      background: rgba(6, 26, 15, 0.96);
      border-bottom: 1px solid var(--border);
      padding: 12px 16px;
      display: flex;
      justify-content: space-between;
      align-items: center;
      position: sticky;
      top: 0;
      z-index: 30;
    }
    .brand-title { font-size: 16px; font-weight: 900; letter-spacing: 0.6px; color: var(--green-bright); }
    .brand-sub { font-size: 11px; color: var(--muted); opacity: 0.85; }
    .pill-badge {
      background: var(--card-2);
      border: 1px solid var(--green);
      padding: 5px 10px;
      border-radius: 999px;
      font-size: 11px;
      font-weight: 800;
      color: var(--green-bright);
    }

    .container { max-width: 580px; margin: 12px auto; padding: 0 12px; }

    /* Top Stats Strip */
    .stats-grid {
      display: grid;
      grid-template-columns: repeat(5, 1fr);
      gap: 6px;
      margin-bottom: 10px;
    }
    .stat-card {
      background: var(--card);
      border: 1px solid var(--border);
      border-radius: 10px;
      padding: 8px 4px;
      text-align: center;
    }
    .stat-k { font-size: 9px; color: var(--muted); text-transform: uppercase; font-weight: 700; opacity: 0.85; }
    .stat-v { font-size: 13px; font-weight: 900; margin-top: 2px; color: #fff; }
    .stat-v.green { color: var(--green-bright); }
    .stat-v.gold { color: var(--gold); }

    /* Starts In Countdown Banner */
    .countdown-banner {
      background: linear-gradient(135deg, #0b2c19, #061b0f);
      border: 1px solid var(--green);
      border-radius: 12px;
      padding: 10px 12px;
      margin-bottom: 10px;
      display: flex;
      justify-content: space-between;
      align-items: center;
      gap: 8px;
      flex-wrap: wrap;
    }
    .countdown-label { font-size: 12px; font-weight: 800; color: var(--muted); }
    .countdown-val { font-size: 15px; font-weight: 900; color: var(--gold); }
    .countdown-val.live { color: var(--green-bright); }

    /* Jackpot Banner */
    .jackpot-box {
      background: linear-gradient(135deg, #0e3821, #071c10);
      border: 1px solid var(--green);
      border-radius: 12px;
      padding: 10px 12px;
      margin-bottom: 12px;
    }
    .jackpot-top { display: flex; justify-content: space-between; align-items: center; font-size: 12px; font-weight: 800; }
    .jackpot-amt { color: var(--green-bright); font-size: 14px; }
    .progress-track {
      height: 7px;
      background: #04120a;
      border-radius: 999px;
      overflow: hidden;
      margin-top: 7px;
    }
    .progress-fill {
      height: 100%;
      width: 25%;
      background: linear-gradient(90deg, #16a34a, var(--green-bright));
      transition: width 0.25s ease;
    }

    /* Panels & Controls */
    .panel {
      background: var(--card);
      border: 1px solid var(--border);
      border-radius: 14px;
      padding: 12px;
      margin-bottom: 12px;
    }
    .panel-title { font-size: 14px; font-weight: 800; color: var(--green-bright); margin-bottom: 8px; }
    .row { display: flex; gap: 8px; flex-wrap: wrap; margin-bottom: 10px; }
    input, select {
      background: #06180e;
      color: var(--text);
      border: 1px solid var(--border);
      border-radius: 10px;
      padding: 9px 11px;
      font-size: 13px;
      flex: 1;
      min-width: 110px;
    }
    .btn {
      border: none;
      border-radius: 10px;
      padding: 9px 13px;
      font-weight: 800;
      font-size: 12px;
      cursor: pointer;
    }
    .btn-green { background: var(--green); color: #041b0d; }
    .btn-bright { background: var(--green-bright); color: #041b0d; }
    .btn-dark { background: var(--card-2); color: var(--text); border: 1px solid var(--border); }
    .btn-red { background: var(--red); color: #fff; }

    /* Scrollable 1-999 card board */
    .selector-scroll {
      max-height: 220px;
      overflow-y: auto;
      background: #06180e;
      border: 1px solid #194d30;
      border-radius: 10px;
      padding: 6px;
      margin-bottom: 10px;
    }
    .selector-grid {
      display: grid;
      grid-template-columns: repeat(9, 1fr);
      gap: 4px;
    }
    .pick-btn {
      background: #0a2416;
      border: 1px solid #194d30;
      color: #dcfce7;
      border-radius: 7px;
      padding: 7px 2px;
      font-size: 11px;
      font-weight: 700;
      cursor: pointer;
    }
    .pick-btn.selected {
      background: var(--green-bright);
      border-color: #ffffff;
      color: #041b0d;
      font-weight: 900;
    }
    .pick-btn.owned {
      background: #15803d;
      border-color: #86efac;
      color: #fff;
      font-weight: 900;
    }
    .pick-btn.taken {
      background: #1c1917;
      border-color: #44403c;
      color: #a8a29e;
      opacity: 0.65;
    }

    .formula-bar {
      background: #071c11;
      border: 1px solid #194d30;
      border-radius: 10px;
      padding: 8px 10px;
      font-size: 12px;
      color: var(--muted);
      margin-bottom: 10px;
      display: flex;
      justify-content: space-between;
      flex-wrap: wrap;
      gap: 6px;
    }

    /* Split Play Area */
    .play-split {
      display: grid;
      grid-template-columns: 1.05fr 1.25fr;
      gap: 10px;
    }
    @media (max-width: 520px) {
      .play-split { grid-template-columns: 1fr; }
    }

    .master-board {
      background: #071c11;
      border: 1px solid var(--border);
      border-radius: 12px;
      padding: 8px;
    }
    .bingo-head {
      display: grid;
      grid-template-columns: repeat(5, 1fr);
      gap: 4px;
      margin-bottom: 6px;
      text-align: center;
      font-weight: 900;
      font-size: 13px;
      color: var(--green-bright);
    }

    .master-nums {
      display: grid;
      grid-template-columns: repeat(5, 1fr);
      gap: 4px;
    }
    .m-num {
      background: #0d2b1a;
      border: 1px solid #17492d;
      border-radius: 6px;
      padding: 5px 0;
      text-align: center;
      font-size: 11px;
      font-weight: 700;
      color: #bbf7d0;
    }
    .m-num.called {
      background: var(--green);
      border-color: #dcfce7;
      color: #041b0d;
      font-weight: 900;
    }

    .caller-card {
      background: var(--card-2);
      border: 1px solid var(--green);
      border-radius: 12px;
      padding: 10px;
      text-align: center;
      margin-bottom: 10px;
    }
    .big-call {
      width: 68px;
      height: 68px;
      margin: 6px auto;
      border-radius: 50%;
      background: radial-gradient(circle, #4ade80, #16a34a);
      color: #041b0d;
      display: flex;
      align-items: center;
      justify-content: center;
      font-size: 18px;
      font-weight: 900;
      box-shadow: 0 0 18px rgba(34, 197, 94, 0.35);
    }
    .amharic-call {
      font-size: 15px;
      font-weight: 800;
      color: var(--gold);
      margin-bottom: 6px;
      min-height: 20px;
    }
    .recent-row {
      display: flex;
      justify-content: center;
      gap: 6px;
      margin: 6px 0 8px;
      flex-wrap: wrap;
    }
    .recent-chip {
      background: #071b10;
      border: 1px solid var(--border);
      padding: 3px 8px;
      border-radius: 999px;
      font-size: 11px;
      font-weight: 800;
      color: var(--green-bright);
    }

    .kartela-card {
      background: #071c11;
      border: 1px solid var(--border);
      border-radius: 12px;
      padding: 10px;
    }
    .kartela-top {
      display: flex;
      justify-content: space-between;
      align-items: center;
      margin-bottom: 8px;
    }
    .k-grid {
      display: grid;
      grid-template-columns: repeat(5, 1fr);
      gap: 5px;
    }
    .k-cell {
      height: 44px;
      border-radius: 8px;
      background: #0f331f;
      border: 1px solid #1e633d;
      display: flex;
      align-items: center;
      justify-content: center;
      font-weight: 800;
      font-size: 13px;
      color: #ecfdf5;
      cursor: pointer;
      user-select: none;
    }
    .k-cell.marked {
      background: var(--green);
      color: #041b0d;
      border-color: #bbf7d0;
    }
    .k-cell.free {
      background: #15803d;
      color: #fff;
      border-color: #4ade80;
      font-size: 10px;
    }
    .k-cell.win-cell {
      background: var(--gold) !important;
      color: #05140c !important;
      border-color: #fff !important;
      font-weight: 900;
    }

    /* Winner Modal */
    .winner-modal {
      position: fixed;
      inset: 0;
      background: rgba(2, 10, 5, 0.88);
      display: none;
      align-items: center;
      justify-content: center;
      padding: 14px;
      z-index: 100;
    }
    .winner-modal.show { display: flex; }
    .winner-box {
      width: 100%;
      max-width: 440px;
      background: linear-gradient(160deg, #0d331d, #06190e);
      border: 2px solid var(--gold);
      border-radius: 16px;
      padding: 16px;
      text-align: center;
      box-shadow: 0 0 30px rgba(250, 204, 21, 0.25);
    }
    .winner-banner {
      font-size: 24px;
      font-weight: 900;
      color: var(--gold);
      margin-bottom: 4px;
    }
    .winner-meta {
      background: #071d11;
      border: 1px solid var(--border);
      border-radius: 12px;
      padding: 10px;
      margin: 10px 0;
      text-align: left;
      font-size: 13px;
    }
    .winner-meta div {
      display: flex;
      justify-content: space-between;
      padding: 4px 0;
    }
    .winner-return-note {
      margin-top: 10px;
      font-size: 12px;
      color: var(--muted);
      font-weight: 700;
    }

    /* Payment Info Box */
    .pay-box {
      background: #071c11;
      border: 1px solid var(--green);
      border-radius: 12px;
      padding: 11px;
      margin-bottom: 10px;
    }
    .pay-line {
      display: flex;
      justify-content: space-between;
      align-items: center;
      padding: 5px 0;
      font-size: 13px;
      gap: 8px;
    }

    /* Ranks, Wallet, Profile */
    .leader-row {
      display: flex;
      justify-content: space-between;
      align-items: center;
      background: #071b10;
      border: 1px solid #184d30;
      border-radius: 10px;
      padding: 10px 12px;
      margin-bottom: 7px;
      font-size: 13px;
    }
    .kv-row {
      display: flex;
      justify-content: space-between;
      padding: 9px 0;
      border-bottom: 1px solid #16472c;
      font-size: 13px;
    }
    .kv-row:last-child { border-bottom: none; }

    .toast {
      margin-top: 8px;
      padding: 9px 12px;
      border-radius: 10px;
      background: #0b2e1b;
      border: 1px solid var(--green);
      color: #dcfce7;
      font-size: 12px;
      display: none;
    }

    /* Bottom Navigation */
    .bottom-nav {
      position: fixed;
      bottom: 0;
      left: 0;
      right: 0;
      background: #05160d;
      border-top: 1px solid var(--border);
      display: grid;
      grid-template-columns: repeat(4, 1fr);
      padding: 7px 6px;
      z-index: 40;
    }
    .nav-item {
      background: transparent;
      border: none;
      color: #86efac;
      padding: 5px 2px;
      border-radius: 10px;
      font-size: 11px;
      font-weight: 700;
      cursor: pointer;
      display: flex;
      flex-direction: column;
      align-items: center;
      gap: 2px;
      opacity: 0.75;
    }
    .nav-item.active {
      background: var(--card-2);
      color: var(--green-bright);
      opacity: 1;
      border: 1px solid #1d5c39;
    }
    .page { display: none; }
    .page.active { display: block; }
  </style>
</head>
<body>
  <div class="topbar">
    <div>
      <div class="brand-title">ORO BINGO ZONE</div>
      <div class="brand-sub">Kaartela 1–999 • Stake 20 Birr (Galii Kee 4.5 | Pot +15.5)</div>
    </div>
    <div class="pill-badge" id="headerCardBadge">Kaartela #1</div>
  </div>

  <div class="container">
    <!-- Top Stats -->
    <div class="stats-grid">
      <div class="stat-card">
        <div class="stat-k">Round</div>
        <div class="stat-v" id="stRound">#101</div>
      </div>
      <div class="stat-card">
        <div class="stat-k">Pot</div>
        <div class="stat-v green" id="stPot">0</div>
      </div>
      <div class="stat-card">
        <div class="stat-k">Galii Kee</div>
        <div class="stat-v gold" id="stFee">0</div>
      </div>
      <div class="stat-card">
        <div class="stat-k">Stake</div>
        <div class="stat-v green">20</div>
      </div>
      <div class="stat-card">
        <div class="stat-k">Called</div>
        <div class="stat-v" id="stCalled">0/75</div>
      </div>
    </div>

    <!-- Starts In Countdown Banner -->
    <div class="countdown-banner">
      <div>
        <div class="countdown-label">STARTS IN (Taphni Jalqabuuf)</div>
        <div class="countdown-val" id="countdownText">30s</div>
      </div>
      <div style="display:flex; gap:6px; flex-wrap:wrap;">
        <button class="btn btn-bright" id="startNowBtn" onclick="startRoundNow()">Start Now</button>
        <button class="btn btn-dark" onclick="newRound()">Round Haaraa (30s)</button>
      </div>
    </div>

    <!-- Jackpot / Pot Bar -->
    <div class="jackpot-box">
      <div class="jackpot-top">
        <span>🏆 Pot (+15.5 Birr/Kaartela)</span>
        <span class="jackpot-amt" id="stBalanceTop">Balance: 40 Birr</span>
      </div>
      <div class="progress-track"><div class="progress-fill" id="potBar"></div></div>
    </div>

    <!-- PAGE 1: PLAY -->
    <div id="page-play" class="page active">
      <div class="panel" id="selectionPanel">
        <div class="panel-title">Lakkoofsa Kaartelaa Filadhu (1 – 999)</div>
        <div class="row">
          <input type="number" id="cardSearchInput" min="1" max="999" placeholder="Lakkoofsa kaartelaa (1-999)..." />
          <button class="btn btn-dark" onclick="jumpCard()">Bani</button>
          <button class="btn btn-bright" onclick="pickRandomCard()">Random</button>
        </div>

        <div class="formula-bar">
          <span>Kaartela Qabame: <strong id="stTakenCount" style="color:var(--green-bright)">0</strong></span>
          <span>Herrega Pot: <strong id="stFormula" style="color:var(--gold)">0 × 15.5 = 0 Birr</strong></span>
        </div>

        <div class="selector-scroll">
          <div class="selector-grid" id="selectorGrid"></div>
        </div>

        <div class="row" style="margin-bottom:0;">
          <button class="btn btn-green" style="flex:1;" onclick="buyCard()">Kaartela Bitadhu (20 Birr)</button>
          <button class="btn btn-dark" onclick="switchPage('wallet')">+ Deposit</button>
        </div>
        <div class="toast" id="playToast"></div>
      </div>

      <div class="play-split" id="activePlayArea">
        <!-- 1-75 Master Board -->
        <div class="master-board">
          <div class="bingo-head">
            <div>B</div><div>I</div><div>N</div><div>G</div><div>O</div>
          </div>
          <div class="master-nums" id="masterBoard"></div>
        </div>

        <!-- Caller + Active Kartela -->
        <div>
          <div class="caller-card">
            <div style="font-size:11px; color:var(--muted); font-weight:700;">LAKKOOFSA WAAMAMAA (1–75)</div>
            <div class="big-call" id="bigCall">-</div>
            <div class="amharic-call" id="amharicCallText">ድምጽ ዝግጁ ነው (ቢ ሶስት)</div>
            <div class="recent-row" id="recentChips"></div>
            <div class="row" style="justify-content:center; margin-bottom:0;">
              <button class="btn btn-bright" onclick="callNumber()">Waami</button>
              <button class="btn btn-dark" id="autoBtn" onclick="toggleAutoCall()">Auto: OFF</button>
              <button class="btn btn-dark" id="voiceBtn" onclick="toggleVoice()">አማርኛ ድምጽ: ON</button>
            </div>
          </div>

          <div class="kartela-card" id="activeKartelaBox">
            <div class="kartela-top">
              <div>
                <div style="font-size:14px; font-weight:900; color:var(--green-bright);" id="kartelaHeading">Kaartela #1</div>
                <div style="font-size:11px; color:var(--muted);" id="kartelaStatus">Hin bitamne — Bitadhu ykn ilaali</div>
              </div>
              <button class="btn btn-green" onclick="claimBingo()">BINGO!</button>
            </div>
            <div class="bingo-head">
              <div>B</div><div>I</div><div>N</div><div>G</div><div>O</div>
            </div>
            <div class="k-grid" id="kartelaGrid"></div>
          </div>
        </div>
      </div>
    </div>

    <!-- PAGE 2: RANKS -->
    <div id="page-ranks" class="page">
      <div class="panel">
        <div class="panel-title">🏆 Leaderboard (Torban)</div>
        <div style="font-size:12px; color:var(--muted); margin-bottom:10px;">Weekly Prize Pool: <strong style="color:var(--green-bright)">3,000 BIRR</strong></div>
        <div class="leader-row"><span>🥇 1. Abebayehu</span><strong style="color:var(--green-bright)">900 BIRR</strong></div>
        <div class="leader-row"><span>🥈 2. Miki</span><strong style="color:var(--green-bright)">600 BIRR</strong></div>
        <div class="leader-row"><span>🥉 3. Apel</span><strong style="color:var(--green-bright)">300 BIRR</strong></div>
        <div class="leader-row"><span>4. Tofane</span><strong style="color:var(--green)">170 BIRR</strong></div>
        <div class="leader-row"><span>5. FaF</span><strong style="color:var(--green)">170 BIRR</strong></div>
      </div>
    </div>

    <!-- PAGE 3: WALLET -->
    <div id="page-wallet" class="page">
      <div class="panel">
        <div class="panel-title">💰 Wallet</div>
        <div class="kv-row"><span>Total Balance</span><strong style="color:var(--green-bright)" id="wTotal">40 Birr</strong></div>
        <div class="kv-row"><span>Welcome Bonus</span><strong style="color:var(--gold)">40 Birr (Jalqabaa)</strong></div>
        <div class="kv-row"><span>Galii Kee (4.5 Birr/kaartela)</span><strong style="color:var(--gold)" id="wFee">0 Birr</strong></div>
        <div class="kv-row"><span>Pot (+15.5 Birr/kaartela)</span><strong style="color:var(--green-bright)" id="wPot">0 Birr</strong></div>
        <div class="kv-row"><span>Deposit Limit</span><strong style="color:var(--green-bright)">50 – 10,000 Birr</strong></div>
        <div class="kv-row"><span>Min Withdraw</span><strong style="color:var(--gold)">100 Birr ol</strong></div>
        <div class="kv-row"><span>Stake / Kaartela</span><strong style="color:var(--green-bright)">20 Birr (Pot: 15.5 + Galii Kee: 4.5)</strong></div>
      </div>

      <div class="panel">
        <div class="panel-title">+ Deposit (50 – 10,000 Birr)</div>
        <div class="pay-box">
          <div class="pay-line">
            <span>Karaa Galtee:</span>
            <strong style="color:var(--green-bright)">Telebirr ykn Awash Bank Qofa</strong>
          </div>
          <div class="pay-line">
            <span>Maqaa Herregaa:</span>
            <strong style="color:var(--green-bright)">Gutema Sori</strong>
          </div>
          <div class="pay-line">
            <span>Telebirr (0966514094):</span>
            <button class="btn btn-bright" onclick="copyText('0966514094', 'Telebirr')">Copy 0966514094</button>
          </div>
          <div class="pay-line">
            <span>Awash Acc:</span>
            <button class="btn btn-bright" onclick="copyText('013201553463600', 'Awash Bank')">Copy 013201553463600</button>
          </div>
        </div>

        <div class="row">
          <select id="depMethod">
            <option value="Telebirr">Telebirr (0966514094)</option>
            <option value="Awash Bank">Awash Bank (013201553463600)</option>
          </select>
          <input type="number" id="depAmt" min="50" max="10000" value="100" placeholder="Hamma (50-10,000)..." />
        </div>
        <div class="row">
          <input type="text" id="depTxId" placeholder="Transaction ID / Reference..." />
        </div>
        <button class="btn btn-green" style="width:100%" onclick="doDeposit()">Deposit Mirkaneessi</button>
      </div>

      <div class="panel">
        <div class="panel-title">Withdraw (100 Birr Ol Qofa)</div>
        <div class="row">
          <select id="wdMethod">
            <option value="Telebirr">Telebirr</option>
            <option value="Awash Bank">Awash Bank</option>
            <option value="CBE Birr">CBE Birr</option>
          </select>
          <input type="text" id="wdAcc" placeholder="Bilbila / Herrega Baankii..." />
        </div>
        <div class="row">
          <input type="number" id="wdAmt" min="100" value="100" placeholder="Hamma Birr (100+)..." />
        </div>
        <button class="btn btn-red" style="width:100%" onclick="doWithdraw()">Maallaqa Baasi (100+ Birr)</button>
      </div>
      <div class="toast" id="walletToast"></div>
    </div>

    <!-- PAGE 4: PROFILE -->
    <div id="page-profile" class="page">
      <div class="panel">
        <div class="panel-title">👤 Profile</div>
        <div class="row">
          <input type="text" id="profNameInput" value="Gutema Sori" placeholder="Maqaa kee..." />
          <button class="btn btn-bright" onclick="saveProf()">Save</button>
        </div>
        <div class="kv-row"><span>Maqaa</span><strong id="profName">Gutema Sori</strong></div>
        <div class="kv-row"><span>Kaartela Bitaman</span><strong id="profOwned">Hin jiru</strong></div>
        <div class="kv-row"><span>Injifannoo (Wins)</span><strong id="profWins">0</strong></div>
      </div>

      <div class="panel">
        <div class="panel-title">✈️ Telegram Share (+20 Birr)</div>
        <div style="font-size:12px; color:var(--muted); margin-bottom:8px;">Telegram irratti share gochuun 20 Birr argadhu:</div>
        <div class="row">
          <input type="text" id="refLink" readonly value="https://gutamasori082-jpg.github.io/ORO-BINGO-ZONE/?ref=ORO20" />
          <button class="btn btn-dark" onclick="copyRef()">Copy</button>
        </div>
        <button class="btn btn-bright" style="width:100%" onclick="shareTelegramReward()">Share on Telegram (+20 Birr)</button>
      </div>
      <div class="toast" id="profToast"></div>
    </div>
  </div>

  <!-- Winner Announcement Modal -->
  <div class="winner-modal" id="winnerModal">
    <div class="winner-box">
      <div class="winner-banner">🎉 BINGO! INJIFATEERA!</div>
      <div style="font-size:12px; color:var(--muted);">Sararri BINGO guutameera</div>

      <div class="winner-meta">
        <div><span>Maqaa Injifataa:</span><strong style="color:var(--green-bright)" id="winPlayerName">-</strong></div>
        <div><span>Kaartela Injifate:</span><strong style="color:var(--gold)" id="winCardNum">-</strong></div>
        <div><span>Hamma Nyaate (Badhaasa):</span><strong style="color:var(--green-bright)" id="winAmount">-</strong></div>
      </div>

      <div class="bingo-head">
        <div>B</div><div>I</div><div>N</div><div>G</div><div>O</div>
      </div>
      <div class="k-grid" id="winnerKartelaGrid"></div>

      <div class="winner-return-note" id="winnerReturnCountdown">
        Sekondii 5 keessatti gara filannoo kaartellaatti deebi'a...
      </div>
    </div>
  </div>

  <!-- Bottom Navigation -->
  <nav class="bottom-nav">
    <button class="nav-item active" id="tab-play" onclick="switchPage('play')">
      <span>🎮</span><span>Play</span>
    </button>
    <button class="nav-item" id="tab-ranks" onclick="switchPage('ranks')">
      <span>🏆</span><span>Ranks</span>
    </button>
    <button class="nav-item" id="tab-wallet" onclick="switchPage('wallet')">
      <span>💰</span><span>Wallet</span>
    </button>
    <button class="nav-item" id="tab-profile" onclick="switchPage('profile')">
      <span>👤</span><span>Profile</span>
    </button>
  </nav>

  <script>
    const MAX_CARDS = 999;
    const STAKE = 20;
    const CARD_FEE = 4.5;
    const POT_CONTRIBUTION = STAKE - CARD_FEE; // 15.5 Birr
    const WELCOME_BONUS = 40;
    const TELEGRAM_SHARE_REWARD = 20;
    const PRE_ROUND_SECONDS = 30;
    const WINNER_DISPLAY_SECONDS = 5;
    const TELEBIRR_PHONE = "0966514094";
    const AWASH_ACCOUNT = "013201553463600";
    const ACCOUNT_NAME = "Gutema Sori";
    const MIN_DEPOSIT = 50;
    const MAX_DEPOSIT = 10000;
    const MIN_WITHDRAW = 100;

    const WIN_LINES = [
      [0, 1, 2, 3, 4],
      [5, 6, 7, 8, 9],
      [10, 11, 12, 13, 14],
      [15, 16, 17, 18, 19],
      [20, 21, 22, 23, 24],
      [0, 5, 10, 15, 20],
      [1, 6, 11, 16, 21],
      [2, 7, 12, 17, 22],
      [3, 8, 13, 18, 23],
      [4, 9, 14, 19, 24],
      [0, 6, 12, 18, 24],
      [4, 8, 12, 16, 20]
    ];

    let state = {
      round: 101,
      balance: WELCOME_BONUS,
      pot: 0,
      adminFee: 0,
      takenCountRound: 0,
      wins: 0,
      name: "Gutema Sori",
      selectedCard: 1,
      ownedCards: [],
      takenCards: [],
      manualMarks: {},
      called: [],
      autoTimer: null,
      countdownTimer: null,
      winnerTimer: null,
      timeLeft: PRE_ROUND_SECONDS,
      roundLive: false,
      roundEnded: false,
      voiceEnabled: true,
      telegramShares: 0
    };

    const AMHARIC_ONES = ["", "አንድ", "ሁለት", "ሶስት", "አራት", "አምስት", "ስድስት", "ሰባት", "ስምንት", "ዘጠኝ"];
    const AMHARIC_TENS = ["", "አስር", "ሃያ", "ሰላሳ", "አርባ", "ሃምሳ", "ስድሳ", "ሰባ"];

    function numToAmharic(n) {
      if (n <= 9) return AMHARIC_ONES[n];
      if (n === 10) return "አስር";
      if (n < 20) return "አስራ " + AMHARIC_ONES[n - 10];
      const tens = Math.floor(n / 10);
      const ones = n % 10;
      return ones === 0 ? AMHARIC_TENS[tens] : AMHARIC_TENS[tens] + " " + AMHARIC_ONES[ones];
    }

    function letterFor(num) {
      if (num <= 15) return "B";
      if (num <= 30) return "I";
      if (num <= 45) return "N";
      if (num <= 60) return "G";
      return "O";
    }

    function amharicLetter(letter) {
      const map = { B: "ቢ", I: "አይ", N: "ኤን", G: "ጂ", O: "ኦ" };
      return map[letter] || letter;
    }

    function pickAmharicVoice() {
      if (!("speechSynthesis" in window)) return null;
      const voices = window.speechSynthesis.getVoices() || [];
      return voices.find(v => (v.lang || "").toLowerCase().startsWith("am")) || null;
    }

    if ("speechSynthesis" in window) {
      window.speechSynthesis.onvoiceschanged = () => {
        pickAmharicVoice();
      };
    }

    function speakAmharicText(phrase) {
      document.getElementById("amharicCallText").textContent = phrase;
      if (!state.voiceEnabled || !("speechSynthesis" in window)) return;
      window.speechSynthesis.cancel();

      const utter = new SpeechSynthesisUtterance(phrase);
      const amVoice = pickAmharicVoice();
      if (amVoice) {
        utter.voice = amVoice;
      }
      utter.lang = "am-ET";
      utter.rate = 0.92;
      utter.pitch = 1.0;
      window.speechSynthesis.speak(utter);
    }

    function speakAmharicCall(letter, num) {
      const amharicPhrase = `${amharicLetter(letter)} ${numToAmharic(num)}`;
      speakAmharicText(amharicPhrase);
    }

    function toggleVoice() {
      state.voiceEnabled = !state.voiceEnabled;
      document.getElementById("voiceBtn").textContent = state.voiceEnabled ? "አማርኛ ድምጽ: ON" : "አማርኛ ድምጽ: OFF";
    }

    function goToActivePlayView() {
      switchPage("play");
      const target = document.getElementById("activePlayArea");
      target?.scrollIntoView({ behavior: "smooth", block: "start" });
    }

    function startCountdown() {
      if (state.countdownTimer) clearInterval(state.countdownTimer);
      state.timeLeft = PRE_ROUND_SECONDS;
      state.roundLive = false;
      state.roundEnded = false;
      updateCountdownUI();

      state.countdownTimer = setInterval(() => {
        if (state.roundEnded) return;
        state.timeLeft -= 1;
        if (state.timeLeft <= 0) {
          clearInterval(state.countdownTimer);
          state.countdownTimer = null;
          state.timeLeft = 0;
          state.roundLive = true;
          updateCountdownUI();
          goToActivePlayView();
          showToast("playToast", `Sekondii 30 xumurameera! Fuula kaartellaa qabatamee fi 1–75 jalqabeera.`);
          callNumber();
          if (!state.autoTimer) {
            startAutoLoop();
          }
          return;
        }
        updateCountdownUI();
      }, 1000);
    }

    function startRoundNow() {
      if (state.countdownTimer) {
        clearInterval(state.countdownTimer);
        state.countdownTimer = null;
      }
      state.timeLeft = 0;
      state.roundLive = true;
      state.roundEnded = false;
      updateCountdownUI();
      goToActivePlayView();
      showToast("playToast", `Round #${state.round} jalqabeera! Lakkoofsa 1–75 waamamaa jira.`);
      if (state.called.length === 0) callNumber();
      if (!state.autoTimer) {
        startAutoLoop();
      }
    }

    function updateCountdownUI() {
      const el = document.getElementById("countdownText");
      const btn = document.getElementById("startNowBtn");
      if (state.roundLive) {
        el.textContent = "LIVE (1–75 Waamamaa Jira)";
        el.classList.add("live");
        btn.style.display = "none";
      } else {
        el.textContent = `${state.timeLeft}s`;
        el.classList.remove("live");
        btn.style.display = "inline-block";
      }
    }

    function seeded(seed) {
      const x = Math.sin(seed * 7919) * 10000;
      return x - Math.floor(x);
    }

    function buildKartelaData(cardNum) {
      const colsSpec = [[1, 15], [16, 30], [31, 45], [46, 60], [61, 75]];
      let s = cardNum * 313;
      const cols = colsSpec.map(([min, max]) => {
        const arr = [];
        for (let i = min; i <= max; i++) arr.push(i);
        for (let i = arr.length - 1; i > 0; i--) {
          s++;
          const j = Math.floor(seeded(s) * (i + 1));
          [arr[i], arr[j]] = [arr[j], arr[i]];
        }
        return arr.slice(0, 5);
      });

      const grid = [];
      for (let r = 0; r < 5; r++) {
        const row = [];
        for (let c = 0; c < 5; c++) {
          row.push(r === 2 && c === 2 ? "FREE" : cols[c][r]);
        }
        grid.push(row);
      }
      return grid;
    }

    function getMarkedMask(cardNum) {
      const grid = buildKartelaData(cardNum);
      const manual = state.manualMarks[cardNum] || new Set();
      const mask = [];
      for (let r = 0; r < 5; r++) {
        for (let c = 0; c < 5; c++) {
          const val = grid[r][c];
          if (val === "FREE") {
            mask.push(true);
          } else {
            mask.push(state.called.includes(val) || manual.has(val));
          }
        }
      }
      return mask;
    }

    function findWinningLine(cardNum) {
      const mask = getMarkedMask(cardNum);
      for (const line of WIN_LINES) {
        if (line.every(idx => mask[idx])) {
          return line;
        }
      }
      return null;
    }

    function showToast(id, msg) {
      const el = document.getElementById(id);
      if (!el) return;
      el.textContent = msg;
      el.style.display = "block";
    }

    function formatNum(val) {
      return Number(val).toFixed(1).replace(/\.0$/, "");
    }

    function renderAll() {
      document.getElementById("headerCardBadge").textContent = `Kaartela #${state.selectedCard}`;
      document.getElementById("stRound").textContent = `#${state.round}`;
      document.getElementById("stPot").textContent = formatNum(state.pot);
      document.getElementById("stFee").textContent = formatNum(state.adminFee);
      document.getElementById("stCalled").textContent = `${state.called.length}/75`;
      document.getElementById("stBalanceTop").textContent = `Balance: ${formatNum(state.balance)} Birr`;

      document.getElementById("stTakenCount").textContent = state.takenCountRound;
      document.getElementById("stFormula").textContent =
        `${state.takenCountRound} × 15.5 = ${formatNum(state.pot)} Birr`;

      const pct = Math.min(100, Math.max(8, Math.round((state.pot / 500) * 100)));
      document.getElementById("potBar").style.width = `${pct}%`;

      document.getElementById("wTotal").textContent = `${formatNum(state.balance)} Birr`;
      document.getElementById("wFee").textContent = `${formatNum(state.adminFee)} Birr`;
      document.getElementById("wPot").textContent = `${formatNum(state.pot)} Birr`;

      document.getElementById("profName").textContent = state.name;
      document.getElementById("profWins").textContent = state.wins;
      document.getElementById("profOwned").textContent =
        state.ownedCards.length ? state.ownedCards.map(n => `#${n}`).join(", ") : "Hin jiru";

      updateCountdownUI();
      renderSelector();
      renderMasterBoard();
      renderCaller();
      renderKartela();
    }

    function renderSelector() {
      const el = document.getElementById("selectorGrid");
      el.innerHTML = "";
      for (let i = 1; i <= MAX_CARDS; i++) {
        const btn = document.createElement("button");
        btn.className = "pick-btn";
        btn.textContent = i;
        if (state.ownedCards.includes(i)) btn.classList.add("owned");
        else if (state.takenCards.includes(i)) btn.classList.add("taken");
        if (state.selectedCard === i) btn.classList.add("selected");
        btn.onclick = () => {
          state.selectedCard = i;
          renderAll();
        };
        el.appendChild(btn);
      }
    }

    function jumpCard() {
      const val = parseInt(document.getElementById("cardSearchInput").value, 10);
      if (!val || val < 1 || val > MAX_CARDS) {
        showToast("playToast", "Lakkoofsa kaartelaa 1 hanga 999 gidduu galchi.");
        return;
      }
      state.selectedCard = val;
      renderAll();
      showToast("playToast", `Kaartela #${val} filatameera.`);
    }

    function pickRandomCard() {
      const available = [];
      for (let i = 1; i <= MAX_CARDS; i++) {
        if (!state.takenCards.includes(i)) available.push(i);
      }
      if (!available.length) {
        showToast("playToast", "Kaartelaan 1–999 hundi qabameera.");
        return;
      }
      state.selectedCard = available[Math.floor(Math.random() * available.length)];
      renderAll();
      showToast("playToast", `Kaartela #${state.selectedCard} filatameera.`);
    }

    function buyCard() {
      const num = state.selectedCard;
      if (state.ownedCards.includes(num)) {
        showToast("playToast", `Kaartela #${num} duraan kan keetii ti.`);
        return;
      }
      if (state.takenCards.includes(num)) {
        showToast("playToast", `Kaartela #${num} nama biraatiin qabameera.`);
        return;
      }
      if (state.balance < STAKE) {
        showToast(
          "playToast",
          `Balance 20 Birr hin ga'u. Telegram irratti share gochuun +20 Birr argadhu ykn Telebirr (${TELEBIRR_PHONE}) / Awash Bank (${AWASH_ACCOUNT}) - ${ACCOUNT_NAME} dhaan 50–10,000 Birr galchi.`
        );
        return;
      }

      state.balance -= STAKE;
      state.takenCountRound += 1;
      state.pot += POT_CONTRIBUTION; // +15.5 Birr
      state.adminFee += CARD_FEE; // +4.5 Birr
      state.ownedCards.push(num);
      state.takenCards.push(num);
      if (!state.manualMarks[num]) state.manualMarks[num] = new Set();
      renderAll();
      showToast(
        "playToast",
        `Kaartela #${num} bitatteetta! Galii kee: +${CARD_FEE} Birr | Pot: +${POT_CONTRIBUTION} Birr (Pot: ${formatNum(state.pot)} Birr)`
      );
    }

    function renderMasterBoard() {
      const el = document.getElementById("masterBoard");
      el.innerHTML = "";
      for (let r = 0; r < 15; r++) {
        for (let c = 0; c < 5; c++) {
          const n = c * 15 + r + 1;
          const cell = document.createElement("div");
          cell.className = "m-num";
          cell.textContent = n;
          if (state.called.includes(n)) cell.classList.add("called");
          el.appendChild(cell);
        }
      }
    }

    function renderCaller() {
      const last = state.called[state.called.length - 1];
      document.getElementById("bigCall").textContent = last ? `${letterFor(last)}-${last}` : "-";

      const chipsEl = document.getElementById("recentChips");
      chipsEl.innerHTML = "";
      const recent = state.called.slice(-4).reverse();
      recent.forEach(n => {
        const span = document.createElement("span");
        span.className = "recent-chip";
        span.textContent = `${letterFor(n)}-${n}`;
        chipsEl.appendChild(span);
      });
    }

    function checkAnyAutoBingo() {
      if (state.roundEnded) return false;
      for (const cardNum of state.ownedCards) {
        const winLine = findWinningLine(cardNum);
        if (winLine) {
          state.selectedCard = cardNum;
          triggerWinnerScreen(cardNum, winLine, state.name);
          return true;
        }
      }
      return false;
    }

    function callNumber() {
      if (state.roundEnded) return;
      if (!state.roundLive) {
        showToast("playToast", `Taphni sekondii ${state.timeLeft} keessatti jalqaba. Yookaan 'Start Now' tuqi.`);
        return;
      }
      if (state.called.length >= 75) {
        showToast("playToast", "Lakkoofsi 1–75 xumurameera. Round haaraa eegalaa jira...");
        newRound();
        return;
      }

      let n;
      do {
        n = Math.floor(Math.random() * 75) + 1;
      } while (state.called.includes(n));
      state.called.push(n);

      for (const cardNum of state.ownedCards) {
        if (!state.manualMarks[cardNum]) state.manualMarks[cardNum] = new Set();
        state.manualMarks[cardNum].add(n);
      }

      const l = letterFor(n);
      renderAll();
      speakAmharicCall(l, n);
      checkAnyAutoBingo();
    }

    function startAutoLoop() {
      if (state.autoTimer) clearInterval(state.autoTimer);
      document.getElementById("autoBtn").textContent = "Auto: ON";
      state.autoTimer = setInterval(() => {
        if (!state.roundLive || state.roundEnded) return;
        if (state.called.length >= 75) {
          stopAutoLoop();
          newRound();
          return;
        }
        callNumber();
      }, 2800);
    }

    function stopAutoLoop() {
      if (state.autoTimer) {
        clearInterval(state.autoTimer);
        state.autoTimer = null;
      }
      document.getElementById("autoBtn").textContent = "Auto: OFF";
    }

    function toggleAutoCall() {
      if (state.autoTimer) {
        stopAutoLoop();
      } else {
        startAutoLoop();
      }
    }

    function triggerWinnerScreen(cardNum, winLine, winnerName) {
      if (state.roundEnded) return;
      state.roundEnded = true;
      state.roundLive = false;
      stopAutoLoop();
      if (state.countdownTimer) {
        clearInterval(state.countdownTimer);
        state.countdownTimer = null;
      }

      const reward = state.pot > 0 ? state.pot : POT_CONTRIBUTION;
      state.balance += reward;
      state.pot = 0;
      state.takenCountRound = 0;
      state.wins += 1;
      renderAll();
      speakAmharicText("ቢንጎ");

      document.getElementById("winPlayerName").textContent = winnerName;
      document.getElementById("winCardNum").textContent = `#${cardNum}`;
      document.getElementById("winAmount").textContent = `${formatNum(reward)} Birr`;

      const winGridEl = document.getElementById("winnerKartelaGrid");
      winGridEl.innerHTML = "";
      const grid = buildKartelaData(cardNum);
      const mask = getMarkedMask(cardNum);
      const winSet = new Set(winLine || []);

      for (let r = 0; r < 5; r++) {
        for (let c = 0; c < 5; c++) {
          const idx = r * 5 + c;
          const val = grid[r][c];
          const cell = document.createElement("div");
          cell.className = "k-cell";
          cell.textContent = val;
          if (val === "FREE") cell.classList.add("free");
          if (mask[idx]) cell.classList.add("marked");
          if (winSet.has(idx)) cell.classList.add("win-cell");
          winGridEl.appendChild(cell);
        }
      }

      const modal = document.getElementById("winnerModal");
      modal.classList.add("show");

      let secLeft = WINNER_DISPLAY_SECONDS;
      const noteEl = document.getElementById("winnerReturnCountdown");
      noteEl.textContent = `Sekondii ${secLeft} keessatti gara filannoo kaartellaatti deebi'a...`;

      if (state.winnerTimer) clearInterval(state.winnerTimer);
      state.winnerTimer = setInterval(() => {
        secLeft -= 1;
        if (secLeft <= 0) {
          clearInterval(state.winnerTimer);
          state.winnerTimer = null;
          modal.classList.remove("show");
          newRound();
          return;
        }
        noteEl.textContent = `Sekondii ${secLeft} keessatti gara filannoo kaartellaatti deebi'a...`;
      }, 1000);
    }

    function claimBingo() {
      const num = state.selectedCard;
      const winLine = findWinningLine(num);
      if (winLine) {
        triggerWinnerScreen(num, winLine, state.name);
      } else {
        showToast("playToast", "Sararri BINGO guutuu hin uumamne. Lakkoofsa 1–75 waamame eegi.");
      }
    }

    function newRound() {
      stopAutoLoop();
      if (state.winnerTimer) {
        clearInterval(state.winnerTimer);
        state.winnerTimer = null;
      }
      document.getElementById("winnerModal").classList.remove("show");

      state.round += 1;
      state.called = [];
      state.pot = 0;
      state.takenCountRound = 0;
      state.ownedCards = [];
      state.takenCards = [];
      state.manualMarks = {};
      state.roundEnded = false;
      state.roundLive = false;
      document.getElementById("amharicCallText").textContent = "ድምጽ ዝግጁ ነው (ቢ ሶስት)";

      renderAll();
      startCountdown();
      switchPage("play");
      document.getElementById("selectionPanel")?.scrollIntoView({ behavior: "smooth", block: "start" });
      showToast("playToast", `Round #${state.round} — Kaartela (1–999) filachuuf sekondii 30 lakkaa'aa jira.`);
    }

    function renderKartela() {
      const num = state.selectedCard;
      const isOwned = state.ownedCards.includes(num);
      document.getElementById("kartelaHeading").textContent = `Kaartela #${num}`;
      document.getElementById("kartelaStatus").textContent = isOwned
        ? "Kan keetii ti — Ofumaan mallatteessa (ykn tuqi)"
        : "Dura bitadhu (20 Birr) ykn lakkoofsa ilaali";

      const gridEl = document.getElementById("kartelaGrid");
      gridEl.innerHTML = "";
      const grid = buildKartelaData(num);
      const mask = getMarkedMask(num);
      const winLine = findWinningLine(num);
      const winSet = new Set(winLine || []);

      for (let r = 0; r < 5; r++) {
        for (let c = 0; c < 5; c++) {
          const idx = r * 5 + c;
          const val = grid[r][c];
          const cell = document.createElement("div");
          cell.className = "k-cell";
          if (val === "FREE") {
            cell.textContent = "FREE";
            cell.classList.add("free", "marked");
          } else {
            cell.textContent = val;
            if (mask[idx]) cell.classList.add("marked");
            cell.onclick = () => {
              if (!state.manualMarks[num]) state.manualMarks[num] = new Set();
              if (state.manualMarks[num].has(val)) {
                state.manualMarks[num].delete(val);
              } else {
                state.manualMarks[num].add(val);
              }
              renderKartela();
              checkAnyAutoBingo();
            };
          }
          if (winSet.has(idx)) cell.classList.add("win-cell");
          gridEl.appendChild(cell);
        }
      }
    }

    function copyText(val, label) {
      navigator.clipboard?.writeText(val);
      showToast("walletToast", `${label} (${val} - ${ACCOUNT_NAME}) copy ta'eera.`);
    }

    function doDeposit() {
      const amt = parseInt(document.getElementById("depAmt").value, 10);
      const method = document.getElementById("depMethod").value;
      const txId = document.getElementById("depTxId").value.trim();
      const targetAcc = method === "Telebirr" ? TELEBIRR_PHONE : AWASH_ACCOUNT;

      if (!amt || amt < MIN_DEPOSIT || amt > MAX_DEPOSIT) {
        showToast("walletToast", `Hamma galtee 50 hanga 10,000 Birr gidduu qofa ta'uu qaba.`);
        return;
      }
      if (!txId) {
        showToast("walletToast", `Maaloo gara ${method} (${targetAcc} - ${ACCOUNT_NAME}) erguun Transaction ID galchi.`);
        return;
      }
      state.balance += amt;
      document.getElementById("depTxId").value = "";
      renderAll();
      showToast("walletToast", `Kaffaltiin ${method} ${amt} Birr (Tx: ${txId}) gara ${ACCOUNT_NAME} (${targetAcc}) galmaa'eera.`);
    }

    function doWithdraw() {
      const amt = parseInt(document.getElementById("wdAmt").value, 10);
      const method = document.getElementById("wdMethod").value;
      const acc = document.getElementById("wdAcc").value.trim();

      if (!acc) {
        showToast("walletToast", `Bilbila / Herrega ${method} galchi.`);
        return;
      }
      if (!amt || amt < MIN_WITHDRAW) {
        showToast("walletToast", `Maallaqni bahu kan danda'u 100 Birr ol yoo ta'e qofa.`);
        return;
      }
      if (amt > state.balance) {
        showToast("walletToast", `Balance keessatti ${amt} Birr hin jiru.`);
        return;
      }
      state.balance -= amt;
      renderAll();
      showToast("walletToast", `Gaaffiin baasuu ${amt} Birr kara ${method} (${acc}) ergameera.`);
    }

    function saveProf() {
      const val = document.getElementById("profNameInput").value.trim();
      if (!val) return;
      state.name = val;
      renderAll();
      showToast("profToast", "Profile kee save ta'eera.");
    }

    function copyRef() {
      const inp = document.getElementById("refLink");
      inp.select();
      navigator.clipboard?.writeText(inp.value);
      showToast("profToast", "Liinkiin copy ta'eera.");
    }

    function shareTelegramReward() {
      const link = document.getElementById("refLink").value;
      const text = encodeURIComponent("Gara ORO BINGO ZONE koottaa taphadhaa! Kaartela 20 Birr:");
      const url = encodeURIComponent(link);
      window.open(`https://t.me/share/url?url=${url}&text=${text}`, "_blank", "noopener,noreferrer");
      state.balance += TELEGRAM_SHARE_REWARD;
      state.telegramShares += 1;
      renderAll();
      showToast("profToast", `Telegram share ta'eera! Badhaasni +${TELEGRAM_SHARE_REWARD} Birr balance keetti dabaltameera.`);
    }

    function switchPage(page) {
      document.querySelectorAll(".page").forEach(p => p.classList.remove("active"));
      document.querySelectorAll(".nav-item").forEach(b => b.classList.remove("active"));
      document.getElementById(`page-${page}`).classList.add("active");
      document.getElementById(`tab-${page}`).classList.add("active");
    }

    renderAll();
    startCountdown();
    showToast("playToast", `Baga nagaan dhufte! Kaartela 1–999 (20 Birr | Galii kee: 4.5 | Pot: +15.5 Birr).`);
  </script>
</body>
</html>
