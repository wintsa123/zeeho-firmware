// 功能：功能未能确认；可见对 GetByte 的调用。
// rea decompile_all
// name: JpegSkipVariable
// address: 0x102a88
// body: available
// range: 0x102a88-0x102b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void JpegSkipVariable(JpegDec *jpgctx)

{
  uint uVar1;
  u32 uVar2;
  JpegDec *jpgctx_local;
  s32 length;
  s32 i;
  
  uVar2 = GetByte(jpgctx,0x10);
  uVar1 = uVar2 - 2;
  if (0 < (int)uVar1) {
    for (i = 0; i < (int)uVar1 >> 2; i = i + 1) {
      GetByte(jpgctx,0x20);
    }
    for (i = 0; i < (int)(uVar1 & 3); i = i + 1) {
      GetByte(jpgctx,8);
    }
  }
  return;
}

