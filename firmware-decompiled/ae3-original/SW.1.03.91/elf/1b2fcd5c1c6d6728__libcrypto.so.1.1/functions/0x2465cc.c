// 功能：功能未能确认；可见对 X509_check_private_key、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS7_sign_add_signer
// address: 0x2465cc
// body: available
// range: 0x2465cc-0x2468a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS7_SIGNER_INFO *
PKCS7_sign_add_signer(PKCS7 *p7,X509 *signcert,EVP_PKEY *pkey,EVP_MD *md,int flags)

{
  int iVar1;
  PKCS7_SIGNER_INFO *si;
  stack_st_X509_ALGOR *cap;
  stack_st_PKCS7_SIGNER_INFO *psVar2;
  PKCS7_SIGNER_INFO *pPVar3;
  ASN1_OCTET_STRING *pAVar4;
  uint uVar5;
  
  iVar1 = X509_check_private_key(signcert,pkey);
  if (iVar1 == 0) {
    ERR_put_error(0x21,0x89,0x7f,"crypto/pkcs7/pk7_smime.c",0x75);
    return (PKCS7_SIGNER_INFO *)0x0;
  }
  si = PKCS7_add_signature(p7,signcert,pkey,md);
  if (si == (PKCS7_SIGNER_INFO *)0x0) {
    ERR_put_error(0x21,0x89,0x7c,"crypto/pkcs7/pk7_smime.c",0x7b);
    return (PKCS7_SIGNER_INFO *)0x0;
  }
  if ((((uint)flags >> 1 & 1) != 0) || (iVar1 = PKCS7_add_certificate(p7,signcert), iVar1 != 0)) {
    uVar5 = flags & 0x100;
    if (((uint)flags >> 8 & 1) != 0) {
      return si;
    }
    iVar1 = PKCS7_add_attrib_content_type(si,(ASN1_OBJECT *)0x0);
    if (iVar1 != 0) {
      if (((uint)flags >> 9 & 1) == 0) {
        cap = (stack_st_X509_ALGOR *)OPENSSL_sk_new_null();
        if (cap == (stack_st_X509_ALGOR *)0x0) {
          ERR_put_error(0x21,0x89,0x41,"crypto/pkcs7/pk7_smime.c",0x8a);
          goto LAB_002466c0;
        }
        iVar1 = FUN_0024645c(cap,0x1ab,0xffffffff);
        if ((((((iVar1 == 0) || (iVar1 = FUN_002464b8(cap,0x3d6), iVar1 == 0)) ||
              (iVar1 = FUN_002464b8(cap,0x3d7), iVar1 == 0)) ||
             (((iVar1 = FUN_002464b8(cap,0x329), iVar1 == 0 ||
               (iVar1 = FUN_0024645c(cap,0x32d,0xffffffff), iVar1 == 0)) ||
              ((iVar1 = FUN_0024645c(cap,0x1a7,0xffffffff), iVar1 == 0 ||
               ((iVar1 = FUN_0024645c(cap,0x1a3,0xffffffff), iVar1 == 0 ||
                (iVar1 = FUN_0024645c(cap,0x2c,0xffffffff), iVar1 == 0)))))))) ||
            (iVar1 = FUN_0024645c(cap,0x25,0x80), iVar1 == 0)) ||
           ((((iVar1 = FUN_0024645c(cap,0x25,0x40), iVar1 == 0 ||
              (iVar1 = FUN_0024645c(cap,0x1f,0xffffffff), iVar1 == 0)) ||
             (iVar1 = FUN_0024645c(cap,0x25,0x28), iVar1 == 0)) ||
            (iVar1 = PKCS7_add_attrib_smimecap(si,cap), iVar1 == 0)))) goto LAB_002466c0;
        OPENSSL_sk_pop_free(cap,X509_ALGOR_free);
      }
      if (((uint)flags >> 0xf & 1) == 0) {
        return si;
      }
      psVar2 = PKCS7_get_signer_info(p7);
      while( true ) {
        iVar1 = OPENSSL_sk_num(psVar2);
        if ((iVar1 <= (int)uVar5) ||
           (pPVar3 = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar2,uVar5), si == pPVar3))
        goto LAB_00246858;
        iVar1 = OPENSSL_sk_num(pPVar3->auth_attr);
        if ((0 < iVar1) &&
           (iVar1 = OBJ_cmp(si->digest_alg->algorithm,pPVar3->digest_alg->algorithm), iVar1 == 0))
        break;
        uVar5 = uVar5 + 1;
      }
      pAVar4 = PKCS7_digest_from_attributes(pPVar3->auth_attr);
      if (pAVar4 != (ASN1_OCTET_STRING *)0x0) {
        iVar1 = PKCS7_add1_attrib_digest(si,pAVar4->data,pAVar4->length);
        if (iVar1 != 0) {
          if (((uint)flags >> 0xe & 1) != 0) {
            return si;
          }
          iVar1 = PKCS7_SIGNER_INFO_sign(si);
          if (iVar1 != 0) {
            return si;
          }
        }
        goto LAB_002466e4;
      }
LAB_00246858:
      ERR_put_error(0x21,0x8a,0x9a,"crypto/pkcs7/pk7_smime.c",200);
    }
  }
LAB_002466e4:
  cap = (stack_st_X509_ALGOR *)0x0;
LAB_002466c0:
  OPENSSL_sk_pop_free(cap,X509_ALGOR_free);
  return (PKCS7_SIGNER_INFO *)0x0;
}

