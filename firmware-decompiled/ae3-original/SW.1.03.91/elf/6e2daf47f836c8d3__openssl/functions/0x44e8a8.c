// 功能：功能未能确认；可见对 X509_STORE_CTX_get_error、X509_STORE_CTX_get_current_cert 的调用。
// rea decompile_all
// name: FUN_0044e8a8
// address: 0x44e8a8
// body: available
// range: 0x44e8a8-0x44e9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044e8a8(int param_1,X509_STORE_CTX *param_2)

{
  char *param2;
  BIO *pBVar1;
  uint param3;
  int param4;
  X509 *a;
  X509_NAME *nm;
  ulong uVar2;
  X509_STORE_CTX *pXVar3;
  char *param5;
  
  param3 = X509_STORE_CTX_get_error(param_2);
  a = X509_STORE_CTX_get_current_cert(param_2);
  pBVar1 = bio_err;
  if (param_1 == 0) {
    if (a != (X509 *)0x0) {
      nm = X509_get_subject_name(a);
      uVar2 = FUN_00451b54();
      X509_NAME_print_ex(pBVar1,nm,0,uVar2);
      BIO_printf(bio_err,"\n");
    }
    pBVar1 = bio_err;
    pXVar3 = X509_STORE_CTX_get0_parent_ctx(param_2);
    param2 = "";
    if (pXVar3 != (X509_STORE_CTX *)0x0) {
      param2 = "[CRL path] ";
    }
    param4 = X509_STORE_CTX_get_error_depth(param_2);
    param5 = X509_verify_cert_error_string((long)(int)param3);
    BIO_printf(pBVar1,"%serror %d at %d depth lookup: %s\n",param2,param3,param4,param5);
    if (param3 < 0x2c) {
      uVar2 = 1L << ((ulong)param3 & 0x3f);
      if ((uVar2 & 0x2407041c00) == 0) {
        if ((uVar2 >> 0x2b & 1) == 0) {
          return 0;
        }
        FUN_00453830(param_2);
      }
      param_1 = 1;
    }
  }
  else {
    if (param3 == 0 && param_1 == 2) {
      FUN_00453830(param_2);
    }
    if (DAT_00494700 == 0) {
      ERR_clear_error();
    }
  }
  return param_1;
}

