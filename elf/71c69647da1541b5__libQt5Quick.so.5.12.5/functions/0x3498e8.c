// 功能：功能未能确认；可见对 QQuickItemView::QQuickItemView 的调用。
// rea decompile_all
// name: FUN_003498e8
// address: 0x3498e8
// body: available
// range: 0x3498e8-0x34999f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003498e8(QQuickItemView *param_1,QQuickItem *param_2)

{
  QQuickFlickablePrivate *pQVar1;
  
  pQVar1 = operator_new(0x748);
  FUN_00352df0();
  *(undefined ***)pQVar1 = &PTR_FUN_0043b898;
  *(undefined ***)(pQVar1 + 0x140) = &PTR_LAB_0043ba98;
  *(undefined ***)(pQVar1 + 0x540) = &PTR_LAB_0043bb20;
  *(undefined ***)(pQVar1 + 0x548) = &PTR_LAB_0043bb48;
  *(undefined4 *)(pQVar1 + 0x71c) = 0;
  *(undefined4 *)(pQVar1 + 0x730) = 1;
  *(undefined8 *)(pQVar1 + 0x720) = 0x4059000000000000;
  *(undefined8 *)(pQVar1 + 0x728) = 0x4059000000000000;
  *(undefined4 *)(pQVar1 + 0x734) = 0;
  *(undefined8 *)(pQVar1 + 0x738) = 0;
  *(undefined8 *)(pQVar1 + 0x740) = 0;
  QQuickItemView::QQuickItemView(param_1,pQVar1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0043bb88;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0043bd60;
  return;
}

