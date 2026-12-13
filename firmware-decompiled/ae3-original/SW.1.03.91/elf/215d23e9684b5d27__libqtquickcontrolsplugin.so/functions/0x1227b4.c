// 功能：功能未能确认；可见对 QWindow::transientParent、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_001227b4
// address: 0x1227b4
// body: available
// range: 0x1227b4-0x1228d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001227b4(QPoint *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  QPoint *pQVar3;
  undefined8 uVar4;
  QObject *pQVar5;
  double local_78;
  double local_70;
  undefined8 local_68 [13];
  
  QWindow::transientParent();
  lVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0014ebd8);
  if ((lVar2 == 0) &&
     (((param_1[0x40] != (QPoint)0x0 && (*(short *)(param_2 + 0x10) == 3)) ||
      (*(short *)(param_2 + 0x10) == 2)))) {
    FUN_001223dc(param_1);
    cVar1 = (**(code **)(*(long *)param_1 + 0x128))(param_1,param_2);
    if (cVar1 == '\0') {
      return;
    }
  }
  lVar2 = QWindow::transientParent();
  if (lVar2 != 0) {
    pQVar3 = (QPoint *)QWindow::transientParent();
    local_78 = (double)FUN_001222b8(param_2 + 0x20);
    local_68[0] = QWindow::mapToGlobal(param_1);
    uVar4 = QWindow::mapFromGlobal(pQVar3);
    local_78 = (double)(int)uVar4;
    local_70 = (double)(int)((ulong)uVar4 >> 0x20);
    QMouseEvent::QMouseEvent
              ((QMouseEvent *)local_68,*(undefined2 *)(param_2 + 0x10),&local_78,
               *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54),
               *(undefined4 *)(param_2 + 0x14));
    pQVar5 = (QObject *)QWindow::transientParent();
    QCoreApplication::sendEvent(pQVar5,(QEvent *)local_68);
    QMouseEvent::~QMouseEvent((QMouseEvent *)local_68);
  }
  return;
}

