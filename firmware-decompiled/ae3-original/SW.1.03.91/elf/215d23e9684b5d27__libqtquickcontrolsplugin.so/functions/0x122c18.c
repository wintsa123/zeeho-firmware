// 功能：功能未能确认；可见对 QWindow::transientParent、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_00122c18
// address: 0x122c18
// body: available
// range: 0x122c18-0x122d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00122c18(undefined1 param_1 [16],undefined8 param_2,QEvent *param_3,long param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  TouchPoint aTStack_30 [8];
  undefined8 local_28;
  QPoint aQStack_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(short *)(param_4 + 0x10) == 0xc2) {
    QWindow::transientParent();
    lVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0014ebd8);
    if (lVar4 == 0) {
      local_28 = 0;
      local_10 = (**(code **)(*(long *)param_3 + 0x70))(param_3);
      FUN_00122d44(aQStack_20,&local_28,&local_10);
      QTouchEvent::TouchPoint::TouchPoint
                (aTStack_30,
                 (TouchPoint *)
                 (*(long *)(param_4 + 0x40) + 0x10 +
                 (long)*(int *)(*(long *)(param_4 + 0x40) + 8) * 8));
      iVar3 = QTouchEvent::TouchPoint::state();
      if (iVar3 == 1) {
        local_10 = QTouchEvent::TouchPoint::pos();
        uStack_8 = param_2;
        local_28 = FUN_001222b8(&local_10);
        cVar2 = QRect::contains(aQStack_20,SUB81(&local_28,0));
        if (cVar2 == '\0') {
          uVar1 = QQuickWindow::event(param_3);
          if (param_3[0x42] == (QEvent)0x0) {
            FUN_001223dc(param_3);
          }
          QTouchEvent::TouchPoint::~TouchPoint(aTStack_30);
          return uVar1;
        }
      }
      QTouchEvent::TouchPoint::~TouchPoint(aTStack_30);
    }
  }
  uVar1 = QQuickWindow::event(param_3);
  return uVar1;
}

