// 功能：功能未能确认；可见对 X509_ALGOR_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS7_simple_smimecap
// address: 0x243774
// body: available
// range: 0x243774-0x243867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_simple_smimecap(stack_st_X509_ALGOR *sk,int nid,int arg)

{
  int iVar1;
  X509_ALGOR *a;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *pAVar3;
  ASN1_INTEGER *a_00;
  
  a = X509_ALGOR_new();
  if (a == (X509_ALGOR *)0x0) {
    ERR_put_error(0x21,0x77,0x41,"crypto/pkcs7/pk7_attr.c",0x38);
    return 0;
  }
  ASN1_OBJECT_free(a->algorithm);
  pAVar2 = OBJ_nid2obj(nid);
  a->algorithm = pAVar2;
  if (arg < 1) {
LAB_00243844:
    iVar1 = OPENSSL_sk_push(sk,a);
    if (iVar1 != 0) {
      return 1;
    }
  }
  else {
    pAVar3 = ASN1_TYPE_new();
    a->parameter = pAVar3;
    if ((pAVar3 != (ASN1_TYPE *)0x0) && (a_00 = ASN1_INTEGER_new(), a_00 != (ASN1_INTEGER *)0x0)) {
      iVar1 = ASN1_INTEGER_set(a_00,(long)arg);
      if (iVar1 == 0) goto LAB_002437ec;
      pAVar3 = a->parameter;
      pAVar3->type = 2;
      (pAVar3->value).asn1_string = a_00;
      goto LAB_00243844;
    }
  }
  a_00 = (ASN1_STRING *)0x0;
LAB_002437ec:
  ERR_put_error(0x21,0x77,0x41,"crypto/pkcs7/pk7_attr.c",0x50);
  ASN1_INTEGER_free(a_00);
  X509_ALGOR_free(a);
  return 0;
}

