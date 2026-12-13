// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::className 的调用。
// rea decompile_all
// name: operator<<
// address: 0x211314
// body: available
// range: 0x211314-0x2117e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QWindow const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,QWindow *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulonglong uVar6;
  long lVar7;
  double dVar8;
  undefined1 auVar9 [16];
  int local_80;
  int local_78;
  QDebugStateSaver aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_50,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  if (param_3 == (QWindow *)0x0) {
    FUN_001f37f0(param_2,"QWindow(0x0)");
  }
  else {
    (*(code *)**(undefined8 **)param_3)(param_3);
    uVar3 = QMetaObject::className();
    uVar3 = FUN_001f37f0(param_2,uVar3);
    puVar4 = (undefined8 *)FUN_001f33a4(uVar3,0x28);
    QTextStream::operator<<((QTextStream *)*puVar4,param_3);
    FUN_001f3370(puVar4);
    QObject::objectName();
    iVar2 = *(int *)(local_10._0_8_ + 4);
    FUN_001f37ac((QDebug *)local_10);
    if (iVar2 != 0) {
      uVar3 = FUN_001f37f0(param_2,", name=");
      QObject::objectName();
      FUN_001f33f4(uVar3,(QDebug *)local_10);
      FUN_001f37ac((QDebug *)local_10);
    }
    auVar9._8_8_ = local_10._8_8_;
    auVar9._0_8_ = local_10._0_8_;
    if ((1 < *(int *)(*param_2 + 0x28)) &&
       (local_10 = auVar9, 2 < *(uint *)(*param_2 + 0x48) >> 0x1d)) {
      auVar9 = QWindow::geometry(param_3);
      cVar1 = QWindow::isVisible(param_3);
      if (cVar1 != '\0') {
        FUN_001f37f0(param_2,", visible");
      }
      cVar1 = QWindow::isExposed(param_3);
      if (cVar1 != '\0') {
        FUN_001f37f0(param_2,", exposed");
      }
      uVar3 = FUN_001f37f0(param_2,", state=");
      FUN_001f3358(aQStack_48,uVar3);
      iVar2 = QWindow::windowState(param_3);
      qt_QMetaEnum_debugOperator
                (aQStack_48,iVar2,(QMetaObject *)&QObject::staticQtMetaObject,"WindowState");
      uVar3 = FUN_001f37f0(aQStack_40,", type=");
      FUN_001f3358(aQStack_38,uVar3);
      iVar2 = QWindow::type(param_3);
      qt_QMetaEnum_debugOperator
                (aQStack_38,iVar2,(QMetaObject *)&QObject::staticQtMetaObject,"WindowType");
      uVar3 = FUN_001f37f0(aQStack_30,", flags=");
      FUN_001f3358(aQStack_28,uVar3);
      QWindow::flags(param_3);
      FUN_00214f98(aQStack_20,aQStack_28);
      uVar3 = FUN_001f37f0(aQStack_20,", surface type=");
      FUN_001f3358(aQStack_18,uVar3);
      iVar2 = (**(code **)(*(long *)param_3 + 0x60))(param_3);
      qt_QMetaEnum_debugOperator
                (aQStack_18,iVar2,(QMetaObject *)QSurface::staticMetaObject,"SurfaceType");
      QDebug::~QDebug((QDebug *)local_10);
      QDebug::~QDebug(aQStack_18);
      QDebug::~QDebug(aQStack_20);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
      cVar1 = QWindow::isTopLevel(param_3);
      if (cVar1 != '\0') {
        FUN_001f37f0(param_2,", toplevel");
      }
      uVar3 = FUN_001f37f0(param_2,&DAT_00437081);
      local_80 = auVar9._8_4_;
      uVar3 = FUN_001f33cc(uVar3,(local_80 - auVar9._0_4_) + 1);
      uVar3 = FUN_001f33a4(uVar3,0x78);
      local_78 = auVar9._4_4_;
      puVar4 = (undefined8 *)FUN_001f33cc(uVar3,(auVar9._12_4_ - local_78) + 1);
      forcesign((QTextStream *)*puVar4);
      uVar3 = FUN_001f33cc(puVar4,auVar9._0_8_ & 0xffffffff);
      puVar4 = (undefined8 *)FUN_001f33cc(uVar3,(long)auVar9._0_8_ >> 0x20 & 0xffffffff);
      noforcesign((QTextStream *)*puVar4);
      local_10 = QWindow::frameMargins(param_3);
      if ((((local_10._0_4_ != 0) || (local_10._4_4_ != 0)) || (local_10._8_4_ != 0)) ||
         (local_10._12_4_ != 0)) {
        uVar3 = FUN_001f37f0(param_2,", margins=");
        FUN_001f3358(aQStack_20,uVar3);
        operator<<(aQStack_18,aQStack_20,(QDebug *)local_10);
        QDebug::~QDebug(aQStack_18);
        QDebug::~QDebug(aQStack_20);
      }
      puVar4 = (undefined8 *)FUN_001f37f0(param_2,", devicePixelRatio=");
      dVar8 = (double)QWindow::devicePixelRatio(param_3);
      QTextStream::operator<<((QTextStream *)*puVar4,dVar8);
      FUN_001f3370(puVar4);
      plVar5 = (long *)QWindow::handle(param_3);
      if (plVar5 != (long *)0x0) {
        puVar4 = (undefined8 *)FUN_001f37f0(param_2,", winId=0x");
        hex((QTextStream *)*puVar4);
        uVar6 = (**(code **)(*plVar5 + 0x68))(plVar5);
        QTextStream::operator<<((QTextStream *)*puVar4,uVar6);
        puVar4 = (undefined8 *)FUN_001f3370(puVar4);
        dec((QTextStream *)*puVar4);
      }
      lVar7 = QWindow::screen(param_3);
      if (lVar7 != 0) {
        uVar3 = FUN_001f37f0(param_2,", on ");
        QScreen::name();
        FUN_001f33f4(uVar3,aQStack_18);
        FUN_001f37ac(aQStack_18);
      }
    }
    FUN_001f33a4(param_2,0x29);
  }
  FUN_001f3358(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_50);
  return param_1;
}

