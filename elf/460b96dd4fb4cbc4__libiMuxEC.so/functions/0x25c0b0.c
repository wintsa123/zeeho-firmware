// 功能：功能未能确认；可见对 PEM_bytes_read_bio、strcmp 的调用。
// rea decompile_all
// name: PEM_read_bio_PrivateKey
// address: 0x25c0b0
// body: available
// range: 0x25c0b0-0x25c2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * PEM_read_bio_PrivateKey(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  char *__s1;
  int iVar1;
  X509_SIG *a;
  PKCS8_PRIV_KEY_INFO *pPVar2;
  EVP_PKEY *pEVar3;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  char *local_420;
  uchar *local_418;
  uchar *local_410;
  size_t local_408;
  char acStack_400 [1024];
  
  local_420 = (char *)0x0;
  local_418 = (uchar *)0x0;
  local_410 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio(&local_410,(long *)&local_408,&local_420,"ANY PRIVATE KEY",bp,cb,u);
  __s1 = local_420;
  if (iVar1 == 0) {
    return (EVP_PKEY *)0x0;
  }
  local_418 = local_410;
  iVar1 = strcmp(local_420,"PRIVATE KEY");
  if (iVar1 == 0) {
    pPVar2 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_418,local_408);
    if (pPVar2 != (PKCS8_PRIV_KEY_INFO *)0x0) {
      pEVar3 = EVP_PKCS82PKEY(pPVar2);
      if (x != (EVP_PKEY **)0x0) {
        if (*x != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(*x);
        }
        *x = pEVar3;
      }
      PKCS8_PRIV_KEY_INFO_free(pPVar2);
joined_r0x0025c2a4:
      if (pEVar3 != (EVP_PKEY *)0x0) goto LAB_0025c1e8;
    }
  }
  else {
    iVar1 = strcmp(__s1,"ENCRYPTED PRIVATE KEY");
    if (iVar1 == 0) {
      a = d2i_X509_SIG((X509_SIG **)0x0,&local_418,local_408);
      if (a != (X509_SIG *)0x0) {
        if (cb == (undefined1 *)0x0) {
          iVar1 = PEM_def_callback(acStack_400,0x400,0,u);
        }
        else {
          iVar1 = (*(code *)cb)();
        }
        if (iVar1 < 0) {
          ERR_put_error(9,0x7b,0x68,"pem_pkey.c",0x75);
          pEVar3 = (EVP_PKEY *)0x0;
          X509_SIG_free(a);
          goto LAB_0025c1e8;
        }
        pPVar2 = PKCS8_decrypt(a,acStack_400,iVar1);
        X509_SIG_free(a);
        OPENSSL_cleanse(acStack_400,(long)iVar1);
        if (pPVar2 != (PKCS8_PRIV_KEY_INFO *)0x0) {
          pEVar3 = EVP_PKCS82PKEY(pPVar2);
          if (x != (EVP_PKEY **)0x0) {
            if (*x != (EVP_PKEY *)0x0) {
              EVP_PKEY_free(*x);
            }
            *x = pEVar3;
          }
          PKCS8_PRIV_KEY_INFO_free(pPVar2);
          goto joined_r0x0025c2a4;
        }
      }
    }
    else {
      iVar1 = pem_check_suffix(__s1,"PRIVATE KEY");
      if (((0 < iVar1) &&
          (pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,local_420,iVar1),
          pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0)) && (*(long *)(pEVar4 + 0xb0) != 0)) {
        pEVar3 = d2i_PrivateKey(*(int *)pEVar4,x,&local_418,local_408);
        goto joined_r0x0025c2a4;
      }
    }
  }
  pEVar3 = (EVP_PKEY *)0x0;
  ERR_put_error(9,0x7b,0xd,"pem_pkey.c",0x8e);
LAB_0025c1e8:
  CRYPTO_free(local_420);
  OPENSSL_cleanse(local_410,local_408);
  CRYPTO_free(local_410);
  return pEVar3;
}

