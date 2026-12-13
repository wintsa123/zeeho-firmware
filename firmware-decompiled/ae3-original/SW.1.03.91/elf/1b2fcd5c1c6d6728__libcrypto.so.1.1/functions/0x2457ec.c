// 功能：功能未能确认；可见对 OBJ_nid2obj、ASN1_OCTET_STRING_new 的调用。
// rea decompile_all
// name: PKCS7_set_type
// address: 0x2457ec
// body: available
// range: 0x2457ec-0x245963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_set_type(PKCS7 *p7,int type)

{
  bool bVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  PKCS7_SIGNED *pPVar4;
  ASN1_OCTET_STRING *pAVar5;
  PKCS7_SIGN_ENVELOPE *pPVar6;
  PKCS7_ENVELOPE *pPVar7;
  PKCS7_ENCRYPT *pPVar8;
  PKCS7_DIGEST *pPVar9;
  PKCS7_ENC_CONTENT *pPVar10;
  
  pAVar3 = OBJ_nid2obj(type);
  switch(type) {
  case 0x15:
    p7->type = pAVar3;
    pAVar5 = ASN1_OCTET_STRING_new();
    bVar1 = pAVar5 == (ASN1_OCTET_STRING *)0x0;
    (p7->d).data = pAVar5;
    goto LAB_00245884;
  case 0x16:
    p7->type = pAVar3;
    pPVar4 = PKCS7_SIGNED_new();
    (p7->d).sign = pPVar4;
    if (pPVar4 == (PKCS7_SIGNED *)0x0) {
      return 0;
    }
    iVar2 = ASN1_INTEGER_set(pPVar4->version,1);
    if (iVar2 == 0) {
      PKCS7_SIGNED_free((p7->d).sign);
      (p7->d).ptr = (char *)0x0;
      return 0;
    }
    return 1;
  case 0x17:
    p7->type = pAVar3;
    pPVar7 = PKCS7_ENVELOPE_new();
    (p7->d).enveloped = pPVar7;
    if (pPVar7 == (PKCS7_ENVELOPE *)0x0) {
      return 0;
    }
    iVar2 = ASN1_INTEGER_set(pPVar7->version,0);
    if (iVar2 == 0) {
      return 0;
    }
    pPVar10 = ((p7->d).enveloped)->enc_data;
    break;
  case 0x18:
    p7->type = pAVar3;
    pPVar6 = PKCS7_SIGN_ENVELOPE_new();
    (p7->d).signed_and_enveloped = pPVar6;
    if (pPVar6 == (PKCS7_SIGN_ENVELOPE *)0x0) {
      return 0;
    }
    iVar2 = ASN1_INTEGER_set(pPVar6->version,1);
    if (iVar2 == 0) {
      return 0;
    }
    pPVar10 = (p7->d).enveloped[1].enc_data;
    break;
  case 0x19:
    p7->type = pAVar3;
    pPVar9 = PKCS7_DIGEST_new();
    (p7->d).digest = pPVar9;
    if (pPVar9 == (PKCS7_DIGEST *)0x0) {
      return 0;
    }
    iVar2 = ASN1_INTEGER_set(pPVar9->version,0);
    bVar1 = iVar2 == 0;
LAB_00245884:
    return (uint)!bVar1;
  case 0x1a:
    p7->type = pAVar3;
    pPVar8 = PKCS7_ENCRYPT_new();
    (p7->d).encrypted = pPVar8;
    if (pPVar8 == (PKCS7_ENCRYPT *)0x0) {
      return 0;
    }
    iVar2 = ASN1_INTEGER_set(pPVar8->version,0);
    if (iVar2 == 0) {
      return 0;
    }
    pPVar10 = (PKCS7_ENC_CONTENT *)((p7->d).digest)->md;
    break;
  default:
    ERR_put_error(0x21,0x6e,0x70,"crypto/pkcs7/pk7_lib.c",0xaa);
    return 0;
  }
  pAVar3 = OBJ_nid2obj(0x15);
  pPVar10->content_type = pAVar3;
  return 1;
}

