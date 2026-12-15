// 功能：功能未能确认；可见对 findGlyph 的调用。
// rea decompile_all
// name: QFontEngineQPF2::boundingBox
// address: 0x2d2484
// body: available
// range: 0x2d2484-0x2d24f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::boundingBox(unsigned int) */

void QFontEngineQPF2::boundingBox(uint param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint in_w1;
  int *in_x8;
  
  *in_x8 = 6400000;
  in_x8[1] = 6400000;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  pbVar2 = (byte *)findGlyph((QFontEngineQPF2 *)(ulong)param_1,in_w1);
  if (pbVar2 != (byte *)0x0) {
    *in_x8 = (int)(char)pbVar2[3] << 6;
    in_x8[1] = (int)(char)pbVar2[4] << 6;
    in_x8[2] = (uint)*pbVar2 << 6;
    bVar1 = pbVar2[5];
    in_x8[3] = (uint)pbVar2[1] << 6;
    in_x8[4] = (int)(char)bVar1 << 6;
  }
  return;
}

