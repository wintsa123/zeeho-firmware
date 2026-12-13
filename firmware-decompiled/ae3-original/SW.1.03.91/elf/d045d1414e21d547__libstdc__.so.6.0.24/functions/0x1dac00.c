// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001dac00
// address: 0x1dac00
// body: available
// range: 0x1dac00-0x1dadbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dac00(ulong *param_1)

{
  ulong uVar1;
  ulong local_10;
  ulong local_8;
  
  for (local_8 = 0; local_8 < 0xe3; local_8 = local_8 + 1) {
    if ((param_1[local_8 + 1] & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x9908b0df;
    }
    param_1[local_8] =
         uVar1 ^ param_1[local_8 + 0x18d] ^
                 (param_1[local_8] & 0xffffffff80000000 | param_1[local_8 + 1] & 0x7fffffff) >> 1;
  }
  for (local_10 = 0xe3; local_10 < 0x26f; local_10 = local_10 + 1) {
    if ((param_1[local_10 + 1] & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x9908b0df;
    }
    param_1[local_10] =
         uVar1 ^ param_1[local_10 - 0xe3] ^
                 (param_1[local_10] & 0xffffffff80000000 | param_1[local_10 + 1] & 0x7fffffff) >> 1;
  }
  if ((*param_1 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x9908b0df;
  }
  param_1[0x26f] =
       uVar1 ^ param_1[0x18c] ^ (param_1[0x26f] & 0xffffffff80000000 | *param_1 & 0x7fffffff) >> 1;
  param_1[0x270] = 0;
  return;
}

