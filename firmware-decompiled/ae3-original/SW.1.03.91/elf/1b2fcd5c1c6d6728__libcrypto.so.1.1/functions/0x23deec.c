// 功能：功能未能确认；可见对 PEM_bytes_read_bio_secmem、strcmp 的调用。
// rea decompile_all
// name: PEM_read_bio_PrivateKey
// address: 0x23deec
// body: available
// range: 0x23deec-0x23e127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * PEM_read_bio_PrivateKey(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  char *__s1;
  int iVar1;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pEVar2;
  X509_SIG *p8_00;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  char *local_420;
  uchar *local_418;
  uchar *local_410;
  long local_408;
  char acStack_400 [1024];
  
  local_420 = (char *)0x0;
  local_418 = (uchar *)0x0;
  local_410 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio_secmem(&local_410,&local_408,&local_420,"ANY PRIVATE KEY",bp,cb,u);
  __s1 = local_420;
  if (iVar1 == 0) {
    return (EVP_PKEY *)0x0;
  }
  local_418 = local_410;
  iVar1 = strcmp(local_420,"PRIVATE KEY");
  if (iVar1 == 0) {
    p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_418,local_408);
    if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
      pEVar2 = EVP_PKCS82PKEY(p8);
      if (x != (EVP_PKEY **)0x0) {
        EVP_PKEY_free(*x);
        *x = pEVar2;
      }
LAB_0023dfa0:
      PKCS8_PRIV_KEY_INFO_free(p8);
LAB_0023dfa4:
      if (pEVar2 != (EVP_PKEY *)0x0) goto LAB_0023e038;
    }
LAB_0023dfa8:
    ERR_put_error(9,0x7b,0xd,"crypto/pem/pem_pkey.c",0x58);
  }
  else {
    iVar1 = strcmp(__s1,"ENCRYPTED PRIVATE KEY");
    if (iVar1 != 0) {
      iVar1 = FUN_0023d2b8(__s1,"PRIVATE KEY");
      if (((0 < iVar1) &&
          (pEVar3 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,local_420,iVar1),
          pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0)) && (*(long *)(pEVar3 + 0xb8) != 0)) {
        pEVar2 = d2i_PrivateKey(*(int *)pEVar3,x,&local_418,local_408);
        goto LAB_0023dfa4;
      }
      goto LAB_0023dfa8;
    }
    p8_00 = d2i_X509_SIG((X509_SIG **)0x0,&local_418,local_408);
    if (p8_00 == (X509_SIG *)0x0) goto LAB_0023dfa8;
    if (cb == (undefined1 *)0x0) {
      iVar1 = PEM_def_callback(acStack_400,0x400,0,u);
    }
    else {
      iVar1 = (*(code *)cb)();
    }
    if (-1 < iVar1) {
      p8 = PKCS8_decrypt(p8_00,acStack_400,iVar1);
      X509_SIG_free(p8_00);
      OPENSSL_cleanse(acStack_400,(long)iVar1);
      if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
        pEVar2 = EVP_PKCS82PKEY(p8);
        if (x != (EVP_PKEY **)0x0) {
          EVP_PKEY_free(*x);
          *x = pEVar2;
        }
        goto LAB_0023dfa0;
      }
      goto LAB_0023dfa8;
    }
    ERR_put_error(9,0x7b,0x68,"crypto/pem/pem_pkey.c",0x40);
    X509_SIG_free(p8_00);
  }
  pEVar2 = (EVP_PKEY *)0x0;
LAB_0023e038:
  CRYPTO_secure_free(local_420,"crypto/pem/pem_pkey.c",0x5a);
  CRYPTO_secure_clear_free(local_410,local_408,"crypto/pem/pem_pkey.c",0x5b);
  return pEVar2;
}

