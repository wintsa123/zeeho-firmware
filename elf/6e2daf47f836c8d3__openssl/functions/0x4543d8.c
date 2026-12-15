// 功能：功能未能确认；可见对 d2i_X509_bio、PEM_read_bio_X509_AUX 的调用。
// rea decompile_all
// name: FUN_004543d8
// address: 0x4543d8
// body: available
// range: 0x4543d8-0x454507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509 * FUN_004543d8(long param_1,int param_2,char *param_3)

{
  BIO *bp;
  X509 *local_8;
  
  local_8 = (X509 *)0x0;
  if (param_2 == 0xd) {
    FUN_004515ec(param_1,&local_8,0);
    return local_8;
  }
  if (param_1 == 0) {
    FUN_004541d0(stdin);
    bp = (BIO *)FUN_00453bd0(param_2);
  }
  else {
    bp = (BIO *)FUN_004541d8(param_1,0x72,param_2);
  }
  if (bp != (BIO *)0x0) {
    if (param_2 == 4) {
      local_8 = d2i_X509_bio(bp,(X509 **)0x0);
    }
    else if (param_2 == 0x8005) {
      local_8 = PEM_read_bio_X509_AUX(bp,(X509 **)0x0,password_callback,(void *)0x0);
    }
    else if (param_2 == 6) {
      FUN_00451978(bp,param_3,0,0,0,&local_8);
    }
    else {
      BIO_printf(bio_err,"bad input format specified for %s\n",param_3);
    }
  }
  if (local_8 == (X509 *)0x0) {
    BIO_printf(bio_err,"unable to load certificate\n");
    ERR_print_errors(bio_err);
  }
  BIO_free(bp);
  return local_8;
}

