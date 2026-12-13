// 功能：功能未能确认；可见对 QRandomGenerator64::global、sincos 的调用。
// rea decompile_all
// name: FUN_0011f004
// address: 0x11f004
// body: available
// range: 0x11f004-0x11f09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0011f004(long param_1)

{
  undefined8 uVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double local_10;
  double dStack_8;
  
  dVar4 = *(double *)(param_1 + 0x20);
  dVar5 = *(double *)(param_1 + 0x10);
  uVar1 = QRandomGenerator64::global();
  dVar2 = (double)FUN_0011f10c();
  sincos((dVar5 * 0.017453292519943295 - dVar4 * 0.017453292519943295) +
         dVar2 * *(double *)(param_1 + 0x20) * 0.017453292519943295 * 2.0,&dStack_8,&local_10);
  dVar5 = *(double *)(param_1 + 0x18);
  dVar4 = *(double *)(param_1 + 0x28);
  dVar2 = (double)FUN_0011f10c(uVar1);
  auVar3._0_8_ = local_10 * ((dVar5 - dVar4) + dVar2 * *(double *)(param_1 + 0x28) * 2.0);
  auVar3._8_8_ = 0;
  return auVar3;
}

