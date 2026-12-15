// 功能：功能未能确认；可见对 sk_new、BIO_s_file 的调用。
// rea decompile_all
// name: SSL_load_client_CA_file
// address: 0x1f93f8
// body: available
// range: 0x1f93f8-0x1f958f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_NAME * SSL_load_client_CA_file(char *file)

{
  int iVar1;
  _STACK *st;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  X509 *pXVar3;
  X509_NAME *pXVar4;
  _STACK *st_00;
  X509 *local_8;
  
  local_8 = (X509 *)0x0;
  st = sk_new((cmp *)&LAB_001f8210);
  type = BIO_s_file();
  bp = BIO_new(type);
  if (st == (_STACK *)0x0 || bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xb9,0x41,"ssl_cert.c",0x375);
    st_00 = (_STACK *)0x0;
    if (st == (_STACK *)0x0) goto LAB_001f94c8;
LAB_001f9588:
    st_00 = (_STACK *)0x0;
  }
  else {
    lVar2 = BIO_ctrl(bp,0x6c,3,file);
    if (lVar2 == 0) goto LAB_001f9588;
    st_00 = (_STACK *)0x0;
    while (pXVar3 = PEM_read_bio_X509(bp,&local_8,(undefined1 *)0x0,(void *)0x0),
          pXVar3 != (X509 *)0x0) {
      while( true ) {
        if ((st_00 == (_STACK *)0x0) && (st_00 = sk_new_null(), st_00 == (_STACK *)0x0)) {
          ERR_put_error(0x14,0xb9,0x41,"ssl_cert.c",0x382);
          goto LAB_001f94bc;
        }
        pXVar4 = X509_get_subject_name(local_8);
        if ((pXVar4 == (X509_NAME *)0x0) ||
           (pXVar4 = X509_NAME_dup(pXVar4), pXVar4 == (X509_NAME *)0x0)) {
          sk_pop_free(st_00,X509_NAME_free);
          st_00 = (_STACK *)0x0;
          goto LAB_001f94bc;
        }
        iVar1 = sk_find(st,pXVar4);
        if (iVar1 < 0) break;
        X509_NAME_free(pXVar4);
        pXVar3 = PEM_read_bio_X509(bp,&local_8,(undefined1 *)0x0,(void *)0x0);
        if (pXVar3 == (X509 *)0x0) goto LAB_001f94bc;
      }
      sk_push(st,pXVar4);
      sk_push(st_00,pXVar4);
    }
  }
LAB_001f94bc:
  sk_free(st);
LAB_001f94c8:
  if (bp != (BIO *)0x0) {
    BIO_free(bp);
  }
  if (local_8 != (X509 *)0x0) {
    X509_free(local_8);
  }
  if (st_00 != (_STACK *)0x0) {
    ERR_clear_error();
  }
  return (stack_st_X509_NAME *)st_00;
}

