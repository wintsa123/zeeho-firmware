// 功能：功能未能确认；可见对 vp6_check_bitsfunc_free 的调用。
// rea decompile_all
// name: vp6_ac_get_bits
// address: 0x1099d4
// body: available
// range: 0x1099d4-0x109aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 vp6_ac_get_bits(u32 bits)

{
  undefined1 uVar1;
  u32 bits_local;
  u32 value;
  u32 *pdwTemp;
  u32 n;
  
  value = 0;
  uVar1 = (undefined1)_mp4vetrigger_reg18;
  mp4vetrigger_reg18_1 =
       (uint3)(_mp4vetrigger_reg18 >> 8) & 0xff8000 | ((uint3)bits & 0xffff) - 1 & 0x7fff;
  _mp4vetrigger_reg18 = CONCAT31(mp4vetrigger_reg18_1,uVar1) & 0xfffffff0 | 0x82;
  pdwTemp = (u32 *)&mp4vetrigger_reg18;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x18) = _mp4vetrigger_reg18;
  n = bits;
  vp6_check_bitsfunc_free(&value);
  return (1 << (ulong)(bits & 0x1f)) - 1U & value;
}

