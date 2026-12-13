// 功能：功能未能确认；可见对 X509_get_subject_name、OCSP_request_set1_name 的调用。
// rea decompile_all
// name: OCSP_request_sign
// address: 0x237024
// body: available
// range: 0x237024-0x237147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_request_sign(OCSP_REQUEST *req,X509 *signer,EVP_PKEY *key,EVP_MD *dgst,stack_st_X509 *certs
                     ,ulong flags)

{
  int iVar1;
  int iVar2;
  X509_NAME *nm;
  OCSP_REQINFO *pOVar3;
  X509 *cert;
  
  nm = X509_get_subject_name(signer);
  iVar1 = OCSP_request_set1_name(req,nm);
  if (iVar1 != 0) {
    pOVar3 = (OCSP_REQINFO *)OCSP_SIGNATURE_new();
    req[2].tbsRequest = pOVar3;
    if (pOVar3 != (OCSP_REQINFO *)0x0) {
      if (key != (EVP_PKEY *)0x0) {
        iVar1 = X509_check_private_key(signer,key);
        if (iVar1 == 0) {
          ERR_put_error(0x27,0x6e,0x6e,"crypto/ocsp/ocsp_cl.c",0x71);
          goto LAB_002370e4;
        }
        iVar1 = ASN1_item_sign((ASN1_ITEM *)OCSP_REQINFO_it,(X509_ALGOR *)req[2].tbsRequest,
                               (X509_ALGOR *)0x0,(ASN1_BIT_STRING *)(req[2].tbsRequest)->requestList
                               ,req,key,dgst);
        if (iVar1 == 0) goto LAB_002370e4;
      }
      if ((flags & 1) == 0) {
        iVar1 = OCSP_request_add1_cert(req,signer);
        if (iVar1 == 0) goto LAB_002370e4;
        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(certs), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          cert = (X509 *)OPENSSL_sk_value(certs,iVar1);
          iVar2 = OCSP_request_add1_cert(req,cert);
          if (iVar2 == 0) goto LAB_002370e4;
        }
      }
      return 1;
    }
  }
LAB_002370e4:
  OCSP_SIGNATURE_free((OCSP_SIGNATURE *)req[2].tbsRequest);
  req[2].tbsRequest = (OCSP_REQINFO *)0x0;
  return 0;
}

