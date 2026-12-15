// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::className 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2c51bc
// body: available
// range: 0x2c51bc-0x2c5513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQuickWindow const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  QDebugStateSaver aQStack_30 [8];
  QDebug aQStack_28 [8];
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  QDebug aQStack_10 [8];
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_30,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  if (param_3 == (undefined8 *)0x0) {
    FUN_00229d88(param_2,"QQuickWindow(0)");
  }
  else {
    (**(code **)*param_3)(param_3);
    uVar3 = QMetaObject::className();
    uVar3 = FUN_00229d88(param_2,uVar3);
    uVar3 = FUN_00261154(uVar3,0x28);
    FUN_002611a4(uVar3,param_3);
    cVar1 = QWindow::isActive();
    if (cVar1 != '\0') {
      FUN_00229d88(param_2," active");
    }
    cVar1 = QWindow::isExposed();
    if (cVar1 != '\0') {
      FUN_00229d88(param_2," exposed");
    }
    uVar3 = FUN_00229d88(param_2,", visibility=");
    FUN_00229d3c(aQStack_28,uVar3);
    iVar2 = QWindow::visibility();
    qt_QMetaEnum_debugOperator
              (aQStack_28,iVar2,(QMetaObject *)&QWindow::staticMetaObject,"Visibility");
    uVar3 = FUN_00229d88(aQStack_20,", flags=");
    FUN_00229d3c(aQStack_18,uVar3);
    uVar4 = QWindow::flags();
    FUN_00229d3c((QDebug *)&local_8,aQStack_18);
    qt_QMetaEnum_flagDebugOperator
              ((QDebug *)&local_8,uVar4 & 0xffffffff,(QMetaObject *)&QObject::staticQtMetaObject,
               "WindowType");
    QDebug::~QDebug((QDebug *)&local_8);
    QDebug::~QDebug(aQStack_10);
    QDebug::~QDebug(aQStack_18);
    QDebug::~QDebug(aQStack_20);
    QDebug::~QDebug(aQStack_28);
    QWindow::title();
    iVar2 = *(int *)(local_8 + 4);
    FUN_0021a56c((QDebug *)&local_8);
    if (iVar2 != 0) {
      uVar3 = FUN_00229d88(param_2,", title=");
      QWindow::title();
      FUN_00229df8(uVar3,(QDebug *)&local_8);
      FUN_0021a56c((QDebug *)&local_8);
    }
    QObject::objectName();
    iVar2 = *(int *)(local_8 + 4);
    FUN_0021a56c((QDebug *)&local_8);
    if (iVar2 != 0) {
      uVar3 = FUN_00229d88(param_2,", name=");
      QObject::objectName();
      FUN_00229df8(uVar3,(QDebug *)&local_8);
      FUN_0021a56c((QDebug *)&local_8);
    }
    lVar5 = QWindow::parent();
    if (lVar5 != 0) {
      uVar3 = FUN_00229d88(param_2,", parent=");
      uVar6 = QWindow::parent();
      FUN_002611a4(uVar3,uVar6);
    }
    lVar5 = QWindow::transientParent();
    if (lVar5 != 0) {
      uVar3 = FUN_00229d88(param_2,", transientParent=");
      uVar6 = QWindow::transientParent();
      FUN_002611a4(uVar3,uVar6);
    }
    FUN_00229d88(param_2,", geometry=");
    auVar7 = QWindow::geometry();
    uVar3 = FUN_00252eb0(param_2,auVar7._0_8_ & 0xffffffff);
    uVar3 = FUN_00261154(uVar3,0x2c);
    uVar3 = FUN_00252eb0(uVar3,(long)auVar7._0_8_ >> 0x20 & 0xffffffff);
    uVar3 = FUN_00261154(uVar3,0x20);
    uVar3 = FUN_00252eb0(uVar3,(auVar7._8_4_ - auVar7._0_4_) + 1);
    uVar3 = FUN_00261154(uVar3,0x78);
    FUN_00252eb0(uVar3,(auVar7._12_4_ - auVar7._4_4_) + 1);
    FUN_00261154(param_2,0x29);
  }
  FUN_00229d3c(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_30);
  return param_1;
}

