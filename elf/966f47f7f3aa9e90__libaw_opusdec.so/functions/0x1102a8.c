// 功能：功能未能确认。
// rea decompile_all
// name: celt_rsqrt_norm
// address: 0x1102a8
// body: available
// range: 0x1102a8-0x110313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int celt_rsqrt_norm(short param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar2 = (int)(short)(param_1 + -0x8000);
  uVar1 = (((iVar2 * 0x1a39 >> 0xf) + -0x34b2) * iVar2 >> 0xf) + 0x5c05;
  iVar3 = (int)(short)uVar1;
  sVar4 = (short)(iVar3 * iVar3 >> 0xf);
  iVar2 = (int)(short)((sVar4 + -0x4000 + (short)(sVar4 * iVar2 >> 0xf)) * 2);
  return (uVar1 & 0xffff) + ((((iVar2 * 3 >> 3) + -0x4000) * iVar2 >> 0xf) * iVar3 >> 0xf);
}

