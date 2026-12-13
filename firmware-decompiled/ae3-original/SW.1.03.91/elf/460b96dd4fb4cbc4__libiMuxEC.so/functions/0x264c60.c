// 功能：功能未能确认；可见对 X509_load_cert_file、BIO_new_file 的调用。
// rea decompile_all
// name: X509_load_cert_crl_file
// address: 0x264c60
// body: available
// range: 0x264c60-0x264daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x264c68 to 0x194e00 X509_load_cert_file (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_load_cert_crl_file(X509_LOOKUP *ctx,char *file,int type)

{
  int iVar1;
  int iVar2;
  BIO *bp;
  _STACK *st;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  if (type != 1) {
    iVar1 = X509_load_cert_file(ctx,file,type);
    return iVar1;
  }
  bp = BIO_new_file(file,"r");
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xb,0x84,2,"by_file.c",0xfe);
    return 0;
  }
  st = &PEM_X509_INFO_read_bio(bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,"")->stack;
  iVar1 = 0;
  iVar5 = 0;
  BIO_free(bp);
  if (st == (_STACK *)0x0) {
    ERR_put_error(0xb,0x84,9,"by_file.c",0x104);
  }
  else {
    while (iVar2 = sk_num(st), iVar4 = iVar5, iVar5 < iVar2) {
      while( true ) {
        iVar5 = iVar4 + 1;
        puVar3 = sk_value(st,iVar4);
        if ((X509 *)*puVar3 != (X509 *)0x0) {
          iVar1 = iVar1 + 1;
          X509_STORE_add_cert(ctx->store_ctx,(X509 *)*puVar3);
        }
        if ((X509_CRL *)puVar3[1] == (X509_CRL *)0x0) break;
        iVar1 = iVar1 + 1;
        X509_STORE_add_crl(ctx->store_ctx,(X509_CRL *)puVar3[1]);
        iVar2 = sk_num(st);
        iVar4 = iVar5;
        if (iVar2 <= iVar5) goto LAB_00264d34;
      }
    }
LAB_00264d34:
    sk_pop_free(st,X509_INFO_free);
  }
  return iVar1;
}

