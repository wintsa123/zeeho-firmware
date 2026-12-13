// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// rea decompile_all
// name: SSL_load_client_CA_file
// address: 0x12c078
// body: available
// range: 0x12c078-0x12c203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_NAME * SSL_load_client_CA_file(char *file)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  long lVar3;
  X509 *pXVar4;
  X509_NAME *xn;
  X509_NAME *a;
  stack_st_X509_NAME *psVar5;
  X509 *local_8;
  
  type = BIO_s_file();
  bp = BIO_new(type);
  local_8 = (X509 *)0x0;
  lVar2 = OPENSSL_LH_new(&LAB_0012b310,FUN_0012b26c);
  if (lVar2 == 0 || bp == (BIO *)0x0) {
    psVar5 = (stack_st_X509_NAME *)0x0;
    a = (X509_NAME *)0x0;
    ERR_put_error(0x14,0xb9,0x41,"ssl/ssl_cert.c",0x270);
  }
  else {
    psVar5 = (stack_st_X509_NAME *)0x0;
    lVar3 = BIO_ctrl(bp,0x6c,3,file);
    a = (X509_NAME *)0x0;
    if ((int)lVar3 != 0) {
      do {
        while( true ) {
          pXVar4 = PEM_read_bio_X509(bp,&local_8,(undefined1 *)0x0,(void *)0x0);
          if (pXVar4 == (X509 *)0x0) goto LAB_0012c104;
          if ((psVar5 == (stack_st_X509_NAME *)0x0) &&
             (psVar5 = (stack_st_X509_NAME *)OPENSSL_sk_new_null(),
             psVar5 == (stack_st_X509_NAME *)0x0)) {
            ERR_put_error(0x14,0xb9,0x41,"ssl/ssl_cert.c",0x27d);
            goto LAB_0012c0e8;
          }
          xn = X509_get_subject_name(local_8);
          a = (X509_NAME *)0x0;
          if ((xn == (X509_NAME *)0x0) || (a = X509_NAME_dup(xn), a == (X509_NAME *)0x0))
          goto LAB_0012c0e8;
          lVar3 = OPENSSL_LH_retrieve(lVar2,a);
          if (lVar3 == 0) break;
          X509_NAME_free(a);
          a = (X509_NAME *)0x0;
        }
        OPENSSL_LH_insert(lVar2,a);
        iVar1 = OPENSSL_sk_push(psVar5,a);
      } while (iVar1 != 0);
    }
  }
LAB_0012c0e8:
  X509_NAME_free(a);
  OPENSSL_sk_pop_free(psVar5,X509_NAME_free);
  psVar5 = (stack_st_X509_NAME *)0x0;
LAB_0012c104:
  BIO_free(bp);
  X509_free(local_8);
  OPENSSL_LH_free(lVar2);
  if (psVar5 != (stack_st_X509_NAME *)0x0) {
    ERR_clear_error();
  }
  return psVar5;
}

