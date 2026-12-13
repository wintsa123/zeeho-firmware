// 功能：功能未能确认；可见对 X509_STORE_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: OCSP_request_verify
// address: 0x239f98
// body: available
// range: 0x239f98-0x23a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_request_verify(OCSP_REQUEST *req,stack_st_X509 *certs,X509_STORE *store,ulong flags)

{
  int iVar1;
  X509_STORE_CTX *ctx;
  OCSP_SIGNATURE *pOVar2;
  X509 *x509;
  EVP_PKEY *pkey;
  char *pcVar3;
  stack_st_X509 *chain;
  int line;
  uint uVar4;
  X509_NAME *name;
  
  uVar4 = (uint)flags;
  ctx = X509_STORE_CTX_new();
  if (ctx == (X509_STORE_CTX *)0x0) {
    line = 0x15d;
    iVar1 = 0x41;
LAB_00239fdc:
    ERR_put_error(0x27,0x74,iVar1,"crypto/ocsp/ocsp_vfy.c",line);
  }
  else {
    if (req[2].tbsRequest == (OCSP_REQINFO *)0x0) {
      line = 0x162;
      iVar1 = 0x80;
      goto LAB_00239fdc;
    }
    pOVar2 = req->optionalSignature;
    if ((pOVar2 == (OCSP_SIGNATURE *)0x0) || (*(int *)&pOVar2->signatureAlgorithm != 4)) {
      line = 0x168;
      iVar1 = 0x81;
      goto LAB_00239fdc;
    }
    name = (X509_NAME *)pOVar2->signature;
    if (((uVar4 >> 1 & 1) != 0) ||
       (x509 = X509_find_by_subject((stack_st_X509 *)(req[2].tbsRequest)->requestExtensions,name),
       x509 == (X509 *)0x0)) {
      x509 = X509_find_by_subject(certs,name);
      if (x509 == (X509 *)0x0) {
        line = 0x16f;
        iVar1 = 0x76;
        goto LAB_00239fdc;
      }
      if ((uVar4 >> 9 & 1) != 0) {
        uVar4 = uVar4 | 0x10;
      }
    }
    if ((uVar4 >> 2 & 1) == 0) {
      pkey = (EVP_PKEY *)X509_get0_pubkey(x509);
      iVar1 = ASN1_item_verify((ASN1_ITEM *)OCSP_REQINFO_it,(X509_ALGOR *)req[2].tbsRequest,
                               (ASN1_BIT_STRING *)(req[2].tbsRequest)->requestList,req,pkey);
      if (iVar1 < 1) {
        line = 0x179;
        iVar1 = 0x75;
        goto LAB_00239fdc;
      }
    }
    if ((uVar4 >> 4 & 1) != 0) {
LAB_0023a0cc:
      iVar1 = 1;
      goto LAB_0023a0d0;
    }
    if ((uVar4 >> 3 & 1) == 0) {
      chain = (stack_st_X509 *)(req[2].tbsRequest)->requestExtensions;
    }
    else {
      chain = (stack_st_X509 *)0x0;
    }
    iVar1 = X509_STORE_CTX_init(ctx,store,x509,chain);
    if (iVar1 == 0) {
      ERR_put_error(0x27,0x74,0xb,"crypto/ocsp/ocsp_vfy.c",0x185);
      iVar1 = 0;
      goto LAB_0023a0d0;
    }
    X509_STORE_CTX_set_purpose(ctx,8);
    X509_STORE_CTX_set_trust(ctx,7);
    iVar1 = X509_verify_cert(ctx);
    if (0 < iVar1) goto LAB_0023a0cc;
    iVar1 = X509_STORE_CTX_get_error(ctx);
    ERR_put_error(0x27,0x74,0x65,"crypto/ocsp/ocsp_vfy.c",399);
    pcVar3 = X509_verify_cert_error_string((long)iVar1);
    ERR_add_error_data(2,"Verify error:",pcVar3);
  }
  iVar1 = 0;
LAB_0023a0d0:
  X509_STORE_CTX_free(ctx);
  return iVar1;
}

