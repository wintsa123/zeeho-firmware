// 功能：功能未能确认。
// rea decompile_all
// name: inflateInit
// address: 0x194664
// body: available
// range: 0x194664-0x1947cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inflateInit(z_stream *strm,int windowBits)

{
  int iVar1;
  inflate_state *piVar2;
  int windowBits_local;
  z_stream *strm_local;
  inflate_state *state;
  
  if (strm == (z_stream *)0x0) {
    iVar1 = -2;
  }
  else {
    piVar2 = strm->state;
    if (windowBits < 0) {
      piVar2->wrap = 0;
      windowBits_local = -windowBits;
    }
    else {
      piVar2->wrap = (windowBits >> 4) + 1;
      windowBits_local = windowBits;
    }
    if ((windowBits_local < 8) || (0xf < windowBits_local)) {
      iVar1 = -2;
    }
    else {
      piVar2->total = 0;
      strm->total_out = piVar2->total;
      strm->total_in = strm->total_out;
      strm->adler = 1;
      piVar2->wbits = windowBits_local;
      piVar2->mode = HEAD;
      piVar2->last = 0;
      piVar2->havedict = 0;
      piVar2->wsize = 0;
      piVar2->whave = 0;
      piVar2->hold = 0;
      piVar2->bits = 0;
      piVar2->next = piVar2->codes;
      piVar2->distcode = piVar2->next;
      piVar2->lencode = piVar2->distcode;
      piVar2->fixedtables_virgin = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

