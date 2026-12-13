// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00141eb8
// address: 0x141eb8
// body: available
// range: 0x141eb8-0x141f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00141eb8(ulong param_1,ulong *param_2,undefined8 param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = (uint)(param_1 >> 0x20);
  *param_5 = uVar1 >> 0x1f;
  *param_4 = (uVar1 >> 0x14 & 0x7ff) - 0x3ff;
  uVar2 = param_1 & 0xfffffffffffff;
  *param_2 = uVar2;
  if ((param_1 >> 0x30 & 0x7ff0) != 0) {
    *param_2 = uVar2 | 0x10000000000000;
    return 1;
  }
  if (uVar2 == 0) {
    *param_4 = 0;
    return 1;
  }
  uVar1 = (int)LZCOUNT(uVar2) - 0xb;
  *param_2 = uVar2 << ((ulong)uVar1 & 0x3f);
  *param_4 = -0x3fe - uVar1;
  return 1;
}

