// 功能：功能未能确认；可见将 0x3dcccccd 写入 param_1 偏移 0x32fc 处的操作。
// rea decompile_all
// name: FUN_001bcad0
// address: 0x1bcad0
// body: available
// range: 0x1bcad0-0x1bcb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcad0(long param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x32fc) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x3300) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x3304) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x3308) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x330c) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x3310) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x3314) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x3318) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x331c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x3320) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x3324) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x3328) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x332c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3330) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x3334) = 0x3f733333;
  *(undefined4 *)(param_1 + 0x3338) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x333c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3340) = 0x3e23d70a;
  iVar1 = (int)((double)*(int *)(param_1 + 0x2280) * 0.3);
  *(int *)(param_1 + 0x3344) = iVar1;
  *(int *)(param_1 + 0x3348) = iVar1;
  return;
}

