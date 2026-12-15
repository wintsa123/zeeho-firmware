// 功能：初始化 vlc_sparse。
// rea decompile_all
// name: init_vlc_sparse
// address: 0x1088ec
// body: available
// range: 0x1088ec-0x108a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108974 to 0x104910 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int init_vlc_sparse(VLC *vlc,int nb_bits,int nb_codes,void *bits,int bits_wrap,int bits_size,
                   void *codes,int codes_wrap,int codes_size,void *symbols,int symbols_wrap,
                   int symbols_size,int flags)

{
  int iVar1;
  int codes_wrap_local;
  void *codes_local;
  int bits_size_local;
  int bits_wrap_local;
  void *bits_local;
  int nb_codes_local;
  int nb_bits_local;
  VLC *vlc_local;
  
  vlc->bits = nb_bits;
  if ((flags & 4U) == 0) {
    if ((flags & 1U) == 0) {
      vlc->table = (s16 (*) [2])0x0;
      vlc->table_allocated = 0;
      vlc->table_size = 0;
    }
    else if (vlc->table != (s16 (*) [2])0x0) {
      return 0;
    }
  }
  else {
    if ((vlc->table_size != 0) && (vlc->table_size == vlc->table_allocated)) {
      return 0;
    }
    if (vlc->table_size != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  iVar1 = build_table(vlc,nb_bits,nb_codes,bits,bits_wrap,bits_size,codes,codes_wrap,codes_size,
                      symbols,symbols_wrap,symbols_size,0,0,flags);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

