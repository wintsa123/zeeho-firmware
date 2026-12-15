// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: silk_lin2log
// address: 0x11cc30
// body: available
// range: 0x11cc30-0x11cc73 inclusive
// range: 0x11cc78-0x11ccd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int silk_lin2log(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -0x80;
  }
  iVar3 = (int)LZCOUNT(param_1);
  uVar2 = 0x18 - iVar3;
  if (uVar2 == 0) {
    param_1 = param_1 & 0x7f;
    return param_1 + ((int)((0x80 - param_1) * param_1 * 0xb3) >> 0x10) + (0x1f - iVar3) * 0x80;
  }
  uVar1 = (param_1 >> (uVar2 & 0x1f) | param_1 << 0x20 - (uVar2 & 0x1f)) & 0x7f;
  if ((int)uVar2 < 0) {
    return uVar1 + ((int)((0x80 - uVar1) * uVar1 * 0xb3) >> 0x10) + (0x1f - iVar3) * 0x80;
  }
  return uVar1 + ((int)((0x80 - uVar1) * uVar1 * 0xb3) >> 0x10) + (0x1f - iVar3) * 0x80;
}

