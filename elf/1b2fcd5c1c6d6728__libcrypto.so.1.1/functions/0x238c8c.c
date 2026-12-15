// 功能：功能未能确认；可见对 BIO_write、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: OCSP_REQUEST_print
// address: 0x238c8c
// body: available
// range: 0x238c8c-0x238e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_REQUEST_print(BIO *bp,OCSP_REQUEST *a,ulong flags)

{
  int iVar1;
  int iVar2;
  ulong param3;
  undefined8 *puVar3;
  X509 *pXVar4;
  OCSP_REQINFO *alg;
  
  alg = a[2].tbsRequest;
  iVar1 = BIO_write(bp,"OCSP Request Data:\n",0x13);
  if (0 < iVar1) {
    param3 = ASN1_INTEGER_get((ASN1_INTEGER *)a->tbsRequest);
    iVar1 = BIO_printf(bp,"    Version: %lu (0x%lx)",param3 + 1,param3);
    if (0 < iVar1) {
      if (a->optionalSignature != (OCSP_SIGNATURE *)0x0) {
        iVar1 = BIO_write(bp,"\n    Requestor Name: ",0x15);
        if (iVar1 < 1) {
          return 0;
        }
        GENERAL_NAME_print(bp,(GENERAL_NAME *)a->optionalSignature);
      }
      iVar1 = BIO_write(bp,"\n    Requestor List:\n",0x15);
      if (0 < iVar1) {
        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(a[1].tbsRequest), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          puVar3 = (undefined8 *)OPENSSL_sk_value(a[1].tbsRequest,iVar1);
          FUN_00238ac0(bp,*puVar3,8);
          iVar2 = X509V3_extensions_print
                            (bp,"Request Single Extensions",(stack_st_X509_EXTENSION *)puVar3[1],
                             flags,8);
          if (iVar2 == 0) {
            return 0;
          }
        }
        iVar1 = X509V3_extensions_print
                          (bp,"Request Extensions",(stack_st_X509_EXTENSION *)a[1].optionalSignature
                           ,flags,4);
        if (iVar1 != 0) {
          if (alg != (OCSP_REQINFO *)0x0) {
            X509_signature_print(bp,(X509_ALGOR *)alg,(ASN1_STRING *)alg->requestList);
            for (iVar1 = 0; iVar2 = OPENSSL_sk_num(alg->requestExtensions), iVar1 < iVar2;
                iVar1 = iVar1 + 1) {
              pXVar4 = (X509 *)OPENSSL_sk_value(alg->requestExtensions,iVar1);
              X509_print(bp,pXVar4);
              pXVar4 = (X509 *)OPENSSL_sk_value(alg->requestExtensions,iVar1);
              PEM_write_bio_X509(bp,pXVar4);
            }
          }
          return 1;
        }
      }
    }
  }
  return 0;
}

