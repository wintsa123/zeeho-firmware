// 功能：功能未能确认；可见调用方 __gmpn_sqrtrem。
// rea decompile_all
// name: FUN_00127600
// address: 0x127600
// body: available
// range: 0x127600-0x127693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00127600(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = (byte)(&DAT_0014cf50)[(uint)(param_2 >> 0x37) - 0x80] | 0x100;
  lVar3 = (((long)(0x1fffffffd0000 - (param_2 >> 0x1f) * (long)(int)uVar1 * (long)(int)uVar1) >>
           0x10) * (long)(int)uVar1 >> 0x12) + (long)(int)uVar1 * 0x10000;
  uVar4 = (param_2 >> 0x18) * lVar3;
  uVar2 = uVar4 >> 0x19;
  uVar2 = uVar4 + (((long)((param_2 * 0x4000 + -0x10000000000) - uVar2 * uVar2) >> 0x18) * lVar3 >>
                  0xf) >> 0x20;
  lVar3 = uVar2 * uVar2;
  uVar4 = lVar3 + uVar2 * 2;
  if (uVar4 <= param_2 - 1) {
    lVar3 = uVar4 + 1;
    uVar2 = uVar2 + 1;
  }
  *param_1 = param_2 - lVar3;
  return uVar2;
}

