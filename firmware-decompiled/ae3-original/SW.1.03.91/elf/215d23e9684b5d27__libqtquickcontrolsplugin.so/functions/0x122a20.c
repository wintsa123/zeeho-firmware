// 功能：功能未能确认；可见对 QRect::contains、SUB81 的调用。
// rea decompile_all
// name: FUN_00122a20
// address: 0x122a20
// body: available
// range: 0x122a20-0x122b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122a20(QMouseEvent *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  QPoint aQStack_88 [16];
  double local_78;
  double local_70;
  undefined8 local_68 [13];
  
  local_78 = 0.0;
  local_68[0] = (**(code **)(*(long *)param_1 + 0x70))();
  FUN_00122d44(aQStack_88,&local_78,(QMouseEvent *)local_68);
  local_68[0] = FUN_001222b8(param_2 + 0x20);
  cVar1 = QRect::contains(aQStack_88,SUB81((QMouseEvent *)local_68,0));
  if (cVar1 == '\0') {
    if (param_1[0x43] != (QMouseEvent)0x0) {
      FUN_001227b4(param_1,param_2);
    }
  }
  else {
    if (param_1[0x40] != (QMouseEvent)0x0) {
      uVar2 = FUN_001222b8(param_2 + 0x20);
      local_78 = (double)(int)uVar2;
      local_70 = (double)(int)((ulong)uVar2 >> 0x20);
      QMouseEvent::QMouseEvent
                ((QMouseEvent *)local_68,2,&local_78,*(undefined4 *)(param_2 + 0x50),
                 *(undefined4 *)(param_2 + 0x54),*(undefined4 *)(param_2 + 0x14));
      QQuickWindow::mousePressEvent(param_1);
      if (param_1[0x42] == (QMouseEvent)0x0) {
        QQuickWindow::mouseReleaseEvent(param_1);
      }
      QMouseEvent::~QMouseEvent((QMouseEvent *)local_68);
    }
    param_1[0x40] = (QMouseEvent)0x1;
  }
  param_1[0x43] = (QMouseEvent)0x0;
  return;
}

