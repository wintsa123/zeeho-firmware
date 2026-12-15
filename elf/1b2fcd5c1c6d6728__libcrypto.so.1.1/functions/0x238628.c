// 功能：功能未能确认；可见对 OCSP_CERTID_new、ASN1_OBJECT_free 的调用。
// rea decompile_all
// name: OCSP_cert_id_new
// address: 0x238628
// body: available
// range: 0x238628-0x238767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OCSP_CERTID *
OCSP_cert_id_new(EVP_MD *dgst,X509_NAME *issuerName,ASN1_BIT_STRING *issuerKey,
                ASN1_INTEGER *serialNumber)

{
  int iVar1;
  OCSP_CERTID *a;
  ASN1_OBJECT *pAVar2;
  ASN1_OCTET_STRING *pAVar3;
  int line;
  uint local_44;
  uchar auStack_40 [64];
  
  a = OCSP_CERTID_new();
  if (a == (OCSP_CERTID *)0x0) goto LAB_0023872c;
  ASN1_OBJECT_free((ASN1_OBJECT *)a->hashAlgorithm);
  iVar1 = EVP_MD_type(dgst);
  if (iVar1 == 0) {
    line = 0x3a;
    iVar1 = 0x78;
  }
  else {
    pAVar2 = OBJ_nid2obj(iVar1);
    a->hashAlgorithm = (X509_ALGOR *)pAVar2;
    if (pAVar2 == (ASN1_OBJECT *)0x0) goto LAB_0023872c;
    pAVar3 = (ASN1_OCTET_STRING *)ASN1_TYPE_new();
    a->issuerNameHash = pAVar3;
    if (pAVar3 == (ASN1_OCTET_STRING *)0x0) goto LAB_0023872c;
    pAVar3->length = 5;
    iVar1 = X509_NAME_digest(issuerName,dgst,auStack_40,&local_44);
    if (iVar1 != 0) {
      iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)&a->issuerKeyHash,auStack_40,local_44);
      if (((iVar1 != 0) &&
          (iVar1 = EVP_Digest(issuerKey->data,(long)issuerKey->length,auStack_40,&local_44,dgst,
                              (ENGINE *)0x0), iVar1 != 0)) &&
         (iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)&a[1].issuerNameHash,auStack_40,local_44),
         iVar1 != 0)) {
        if (serialNumber == (ASN1_INTEGER *)0x0) {
          return a;
        }
        iVar1 = ASN1_STRING_copy((ASN1_STRING *)(a + 2),serialNumber);
        if (iVar1 != 0) {
          return a;
        }
      }
      goto LAB_0023872c;
    }
    line = 0x55;
    iVar1 = 0x66;
  }
  ERR_put_error(0x27,0x65,iVar1,"crypto/ocsp/ocsp_lib.c",line);
LAB_0023872c:
  OCSP_CERTID_free(a);
  return (OCSP_CERTID *)0x0;
}

