// 功能：功能未能确认；可见对 BIO_new_file、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: TS_CONF_load_certs
// address: 0x26ae44
// body: available
// range: 0x26ae44-0x26af27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long TS_CONF_load_certs(char *param_1)

{
  int iVar1;
  BIO *bp;
  long lVar2;
  stack_st_X509_INFO *psVar3;
  long *plVar4;
  int iVar5;
  
  bp = BIO_new_file(param_1,"r");
  if ((bp == (BIO *)0x0) || (lVar2 = OPENSSL_sk_new_null(), lVar2 == 0)) {
    psVar3 = (stack_st_X509_INFO *)0x0;
    ERR_put_error(0x2f,0x9a,0x89,"crypto/ts/ts_conf.c",0x51);
    lVar2 = 0;
  }
  else {
    psVar3 = PEM_X509_INFO_read_bio(bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,(void *)0x0);
    for (iVar5 = 0; iVar1 = OPENSSL_sk_num(psVar3), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      plVar4 = (long *)OPENSSL_sk_value(psVar3,iVar5);
      if (*plVar4 != 0) {
        OPENSSL_sk_push(lVar2);
        *plVar4 = 0;
      }
    }
  }
  OPENSSL_sk_pop_free(psVar3,X509_INFO_free);
  BIO_free(bp);
  return lVar2;
}

