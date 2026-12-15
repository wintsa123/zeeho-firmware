// 功能：功能未能确认；可见对 EVP_MD_CTX_pkey_ctx、EVP_PKEY_CTX_get0_pkey 的调用。
// rea decompile_all
// name: OCSP_basic_sign_ctx
// address: 0x2395e8
// body: available
// range: 0x2395e8-0x23973b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool OCSP_basic_sign_ctx(OCSP_BASICRESP *param_1,X509 *param_2,EVP_MD_CTX *param_3,
                        undefined8 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  EVP_PKEY_CTX *ctx;
  EVP_PKEY *pkey;
  X509 *cert;
  ASN1_TIME *pAVar4;
  
  if ((param_3 == (EVP_MD_CTX *)0x0) || (lVar3 = EVP_MD_CTX_pkey_ctx(param_3), lVar3 == 0)) {
    iVar2 = 0xba;
    iVar1 = 0x82;
  }
  else {
    ctx = (EVP_PKEY_CTX *)EVP_MD_CTX_pkey_ctx(param_3);
    pkey = EVP_PKEY_CTX_get0_pkey(ctx);
    if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = X509_check_private_key(param_2,pkey), iVar1 != 0)) {
      if ((param_5 & 1) == 0) {
        iVar1 = OCSP_basic_add1_cert(param_1,param_2);
        if (iVar1 == 0) {
          return false;
        }
        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(param_4), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          cert = (X509 *)OPENSSL_sk_value(param_4,iVar1);
          iVar2 = OCSP_basic_add1_cert(param_1,cert);
          if (iVar2 == 0) {
            return false;
          }
        }
      }
      if ((param_5 >> 10 & 1) == 0) {
        iVar1 = OCSP_RESPID_set_by_name(&param_1->signatureAlgorithm,param_2);
      }
      else {
        iVar1 = OCSP_RESPID_set_by_key(&param_1->signatureAlgorithm,param_2);
      }
      if (iVar1 == 0) {
        return false;
      }
      if (((param_5 >> 0xb & 1) == 0) &&
         (pAVar4 = X509_gmtime_adj((ASN1_TIME *)param_1->certs,0), pAVar4 == (ASN1_TIME *)0x0)) {
        return false;
      }
      iVar1 = ASN1_item_sign_ctx((ASN1_ITEM *)OCSP_RESPDATA_it,(X509_ALGOR *)&param_1[1].signature,
                                 (X509_ALGOR *)0x0,(ASN1_BIT_STRING *)param_1[2].tbsResponseData,
                                 param_1,param_3);
      return iVar1 != 0;
    }
    iVar2 = 0xc1;
    iVar1 = 0x6e;
  }
  ERR_put_error(0x27,0x77,iVar1,"crypto/ocsp/ocsp_srv.c",iVar2);
  return false;
}

