// 功能：功能未能确认；可见对 X509_load_cert_file、BIO_new_file 的调用。
// rea decompile_all
// name: X509_load_cert_crl_file
// address: 0x27379c
// body: available
// range: 0x27379c-0x2738e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2737a4 to 0x27349c X509_load_cert_file (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_load_cert_crl_file(X509_LOOKUP *ctx,char *file,int type)

{
  int iVar1;
  int iVar2;
  BIO *bp;
  stack_st_X509_INFO *psVar3;
  undefined8 *puVar4;
  int iVar5;
  
  if (type != 1) {
    iVar1 = X509_load_cert_file(ctx,file,type);
    return iVar1;
  }
  bp = BIO_new_file(file,"r");
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xb,0x84,2,"crypto/x509/by_file.c",199);
    iVar1 = 0;
  }
  else {
    psVar3 = PEM_X509_INFO_read_bio(bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,&DAT_002c7798);
    BIO_free(bp);
    if (psVar3 == (stack_st_X509_INFO *)0x0) {
      iVar1 = 0;
      ERR_put_error(0xb,0x84,9,"crypto/x509/by_file.c",0xcd);
    }
    else {
      iVar1 = 0;
      iVar5 = 0;
      while( true ) {
        iVar2 = OPENSSL_sk_num(psVar3);
        if (iVar2 <= iVar5) break;
        puVar4 = (undefined8 *)OPENSSL_sk_value(psVar3,iVar5);
        if ((X509 *)*puVar4 != (X509 *)0x0) {
          iVar2 = X509_STORE_add_cert(ctx->store_ctx,(X509 *)*puVar4);
          if (iVar2 == 0) goto LAB_002738c8;
          iVar1 = iVar1 + 1;
        }
        if ((X509_CRL *)puVar4[1] != (X509_CRL *)0x0) {
          iVar2 = X509_STORE_add_crl(ctx->store_ctx,(X509_CRL *)puVar4[1]);
          if (iVar2 == 0) goto LAB_002738c8;
          iVar1 = iVar1 + 1;
        }
        iVar5 = iVar5 + 1;
      }
      if (iVar1 == 0) {
        ERR_put_error(0xb,0x84,0x88,"crypto/x509/by_file.c",0xdf);
      }
LAB_002738c8:
      OPENSSL_sk_pop_free(psVar3,X509_INFO_free);
    }
  }
  return iVar1;
}

