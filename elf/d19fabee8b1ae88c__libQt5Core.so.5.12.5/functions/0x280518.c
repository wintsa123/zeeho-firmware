// 功能：功能未能确认；可见对 QProcess::setProcessState、close 的调用。
// rea decompile_all
// name: FUN_00280518
// address: 0x280518
// body: available
// range: 0x280518-0x280627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280518(long param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  
  QProcess::setProcessState(*(QProcess **)(param_1 + 8),0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  if (*(long **)(param_1 + 0x138) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x138) + 0x20))();
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  if (*(long **)(param_1 + 0x160) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x160) + 0x20))();
    *(undefined8 *)(param_1 + 0x160) = 0;
  }
  if (*(long **)(param_1 + 0x110) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x110) + 0x20))();
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  if (*(long **)(param_1 + 0x198) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x198) + 0x20))();
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  if (*(long **)(param_1 + 0x1a0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1a0) + 0x20))();
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  FUN_00284138(param_1,param_1 + 0x128);
  FUN_00284138(param_1,param_1 + 0x150);
  FUN_00284138(param_1,param_1 + 0x100);
  FUN_002840ec(param_1,param_1 + 400);
  __fd = *(int *)(param_1 + 0x1a8);
  if (__fd != -1) {
    do {
      iVar1 = close(__fd);
      if (iVar1 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  return;
}

