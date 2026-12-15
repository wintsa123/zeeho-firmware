// 功能：功能未能确认；可见对 WHIRLPOOL_BitUpdate 的调用。
// rea decompile_all
// name: WHIRLPOOL_Update
// address: 0x272a40
// body: available
// range: 0x272a40-0x272ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int WHIRLPOOL_Update(WHIRLPOOL_CTX *c,void *inp,size_t bytes)

{
  long lVar1;
  void *inp_00;
  
  inp_00 = inp;
  while ((void *)((long)inp_00 + 0x1000000000000000) !=
         (void *)((long)inp + ((bytes >> 0x3c) << 0x3c) + 0x1000000000000000)) {
    WHIRLPOOL_BitUpdate(c,inp_00,0x8000000000000000);
    inp_00 = (void *)((long)inp_00 + 0x1000000000000000);
  }
  lVar1 = bytes + (bytes >> 0x3c) * -0x1000000000000000;
  if (lVar1 != 0) {
    WHIRLPOOL_BitUpdate(c,(void *)((long)inp + (bytes & 0xf000000000000000)),lVar1 * 8);
  }
  return 1;
}

