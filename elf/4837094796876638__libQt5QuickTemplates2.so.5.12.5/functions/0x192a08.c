// 功能：调用 QQuickApplicationWindowAttached::windowChanged 处理状态变化。
// rea decompile_all
// name: FUN_00192a08
// address: 0x192a08
// body: available
// range: 0x192a08-0x192def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192a08(long param_1,long param_2)

{
  QObject *this;
  QQuickApplicationWindow *this_00;
  undefined4 *puVar1;
  long lVar2;
  QObject *this_01;
  Connection *this_02;
  undefined8 uVar3;
  code *local_e0;
  undefined8 uStack_d8;
  code *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 local_88;
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 local_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x70) == param_2) {
    return;
  }
  this_01 = *(QObject **)(param_1 + 8);
  this = (QObject *)FUN_001947f4(*(long *)(param_1 + 0x70));
  if ((this == (QObject *)0x0) || (*(long *)(this + 0x38) == 0)) {
    if (*(QObject **)(param_1 + 0x70) != (QObject *)0x0) {
      local_60 = QQuickWindow::activeFocusItemChanged;
      uStack_58 = 0;
      local_50 = FUN_00192690;
      local_48 = 0;
      QObject::disconnectImpl
                (*(QObject **)(param_1 + 0x70),&local_60,*(QObject **)(param_1 + 8),&local_50,
                 (QMetaObject *)&QQuickWindow::staticMetaObject);
    }
    this = (QObject *)0x0;
  }
  else {
    local_80 = QQuickApplicationWindow::activeFocusControlChanged;
    uStack_78 = 0;
    local_70 = FUN_00192690;
    local_68 = 0;
    QObject::disconnectImpl
              (this,&local_80,*(QObject **)(param_1 + 8),&local_70,
               (QMetaObject *)&QQuickApplicationWindow::staticMetaObject);
    local_a0 = QQuickApplicationWindow::menuBarChanged;
    uStack_98 = 0;
    local_88 = 0;
    local_90 = QQuickApplicationWindowAttached::menuBarChanged;
    QObject::disconnectImpl
              (this,&local_a0,this_01,&local_90,
               (QMetaObject *)&QQuickApplicationWindow::staticMetaObject);
    local_a8 = 0;
    local_c0 = QQuickApplicationWindow::headerChanged;
    uStack_b8 = 0;
    local_b0 = QQuickApplicationWindowAttached::headerChanged;
    QObject::disconnectImpl
              (this,&local_c0,this_01,&local_b0,
               (QMetaObject *)&QQuickApplicationWindow::staticMetaObject);
    local_c8 = 0;
    local_e0 = QQuickApplicationWindow::footerChanged;
    uStack_d8 = 0;
    local_d0 = QQuickApplicationWindowAttached::footerChanged;
    QObject::disconnectImpl
              (this,&local_e0,this_01,&local_d0,
               (QMetaObject *)&QQuickApplicationWindow::staticMetaObject);
  }
  this_00 = (QQuickApplicationWindow *)FUN_001947f4(param_2);
  if (this_00 == (QQuickApplicationWindow *)0x0) {
    if (param_2 != 0) {
      uVar3 = *(undefined8 *)(param_1 + 8);
      local_8 = 0;
      this_02 = (Connection *)&local_30;
      local_20 = QQuickWindow::activeFocusItemChanged;
      uStack_18 = 0;
      local_10 = FUN_00192690;
      puVar1 = operator_new(0x20);
      *puVar1 = 1;
      *(undefined1 **)(puVar1 + 2) = &LAB_00194478;
      *(code **)(puVar1 + 4) = local_10;
      *(undefined8 *)(puVar1 + 6) = local_8;
      QObject::connectImpl
                (this_02,param_2,&local_20,uVar3,&local_10,puVar1,0,0,
                 &QQuickWindow::staticMetaObject);
      goto LAB_00192c4c;
    }
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 8);
    local_28 = 0;
    this_02 = (Connection *)&local_10;
    local_40 = QQuickApplicationWindow::activeFocusControlChanged;
    uStack_38 = 0;
    local_30 = FUN_00192690;
    puVar1 = operator_new(0x20);
    *puVar1 = 1;
    *(undefined1 **)(puVar1 + 2) = &LAB_00194478;
    *(code **)(puVar1 + 4) = local_30;
    *(undefined8 *)(puVar1 + 6) = local_28;
    QObject::connectImpl
              (this_02,this_00,&local_40,uVar3,&local_30,puVar1,0,0,
               &QQuickApplicationWindow::staticMetaObject);
    QMetaObject::Connection::~Connection(this_02);
    QObject::connect<void(QQuickApplicationWindow::*)(),void(QQuickApplicationWindowAttached::*)()>
              (this_02,this_00,QQuickApplicationWindow::menuBarChanged,0,this_01,
               QQuickApplicationWindowAttached::menuBarChanged,0,0);
    QMetaObject::Connection::~Connection(this_02);
    QObject::connect<void(QQuickApplicationWindow::*)(),void(QQuickApplicationWindowAttached::*)()>
              (this_02,this_00,QQuickApplicationWindow::headerChanged,0,this_01,
               QQuickApplicationWindowAttached::headerChanged,0,0);
    QMetaObject::Connection::~Connection(this_02);
    QObject::connect<void(QQuickApplicationWindow::*)(),void(QQuickApplicationWindowAttached::*)()>
              (this_02,this_00,QQuickApplicationWindow::footerChanged,0,this_01,
               QQuickApplicationWindowAttached::footerChanged,0,0);
LAB_00192c4c:
    QMetaObject::Connection::~Connection(this_02);
  }
  *(long *)(param_1 + 0x70) = param_2;
  QQuickApplicationWindowAttached::windowChanged((QQuickApplicationWindowAttached *)this_01);
  QQuickApplicationWindowAttached::contentItemChanged((QQuickApplicationWindowAttached *)this_01);
  QQuickApplicationWindowAttached::overlayChanged((QQuickApplicationWindowAttached *)this_01);
  FUN_00192690(param_1);
  if (((this != (QObject *)0x0) &&
      (lVar2 = QQuickApplicationWindow::menuBar((QQuickApplicationWindow *)this), lVar2 != 0)) ||
     ((this_00 != (QQuickApplicationWindow *)0x0 &&
      (lVar2 = QQuickApplicationWindow::menuBar(this_00), lVar2 != 0)))) {
    QQuickApplicationWindowAttached::menuBarChanged((QQuickApplicationWindowAttached *)this_01);
  }
  if (this == (QObject *)0x0) {
    if (this_00 == (QQuickApplicationWindow *)0x0) {
      return;
    }
LAB_00192dac:
    lVar2 = QQuickApplicationWindow::header(this_00);
    if (lVar2 != 0) {
LAB_00192c90:
      QQuickApplicationWindowAttached::headerChanged((QQuickApplicationWindowAttached *)this_01);
      if (this != (QObject *)0x0) goto LAB_00192dcc;
      goto LAB_00192c9c;
    }
    if (this != (QObject *)0x0) goto LAB_00192dcc;
  }
  else {
    lVar2 = QQuickApplicationWindow::header((QQuickApplicationWindow *)this);
    if (lVar2 != 0) goto LAB_00192c90;
    if (this_00 != (QQuickApplicationWindow *)0x0) goto LAB_00192dac;
LAB_00192dcc:
    lVar2 = QQuickApplicationWindow::footer((QQuickApplicationWindow *)this);
    if (lVar2 != 0) goto LAB_00192dd8;
LAB_00192c9c:
    if (this_00 == (QQuickApplicationWindow *)0x0) {
      return;
    }
  }
  lVar2 = QQuickApplicationWindow::footer(this_00);
  if (lVar2 == 0) {
    return;
  }
LAB_00192dd8:
  QQuickApplicationWindowAttached::footerChanged((QQuickApplicationWindowAttached *)this_01);
  return;
}

