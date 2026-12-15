// 功能：功能未能确认；可见对 OBJ_nid2obj、PKCS7_ENVELOPE_new 的调用。
// rea decompile_all
// name: PKCS7_set_type
// address: 0x277aa0
// body: available
// range: 0x277aa0-0x277c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_set_type(PKCS7 *p7,int type)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  PKCS7_ENCRYPT *pPVar3;
  PKCS7_SIGNED *pPVar4;
  PKCS7_DIGEST *pPVar5;
  ASN1_STRING *pAVar6;
  PKCS7_SIGN_ENVELOPE *pPVar7;
  PKCS7_ENVELOPE *pPVar8;
  PKCS7_ENC_CONTENT *pPVar9;
  X509_ALGOR *pXVar10;
  
  pAVar2 = OBJ_nid2obj(type);
  if (type == 0x17) {
    p7->type = pAVar2;
    pPVar8 = PKCS7_ENVELOPE_new();
    (p7->d).enveloped = pPVar8;
    if ((pPVar8 != (PKCS7_ENVELOPE *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar8->version,0), iVar1 != 0)) {
      pPVar9 = ((p7->d).enveloped)->enc_data;
      pAVar2 = OBJ_nid2obj(0x15);
      pPVar9->content_type = pAVar2;
      return 1;
    }
  }
  else if (type < 0x18) {
    if (type == 0x15) {
      p7->type = pAVar2;
      pAVar6 = ASN1_STRING_type_new(4);
      (p7->d).data = pAVar6;
      return (int)(pAVar6 != (ASN1_STRING *)0x0);
    }
    if (type != 0x16) {
LAB_00277b7c:
      ERR_put_error(0x21,0x6e,0x70,"pk7_lib.c",0xdd);
      return 0;
    }
    p7->type = pAVar2;
    pPVar4 = PKCS7_SIGNED_new();
    (p7->d).sign = pPVar4;
    if (pPVar4 != (PKCS7_SIGNED *)0x0) {
      iVar1 = ASN1_INTEGER_set(pPVar4->version,1);
      if (iVar1 == 0) {
        PKCS7_SIGNED_free((p7->d).sign);
        (p7->d).ptr = (char *)0x0;
        return 0;
      }
      return 1;
    }
  }
  else if (type == 0x19) {
    p7->type = pAVar2;
    pPVar5 = PKCS7_DIGEST_new();
    (p7->d).digest = pPVar5;
    if (pPVar5 != (PKCS7_DIGEST *)0x0) {
      iVar1 = ASN1_INTEGER_set(pPVar5->version,0);
      return (uint)(iVar1 != 0);
    }
  }
  else if (type < 0x19) {
    p7->type = pAVar2;
    pPVar7 = PKCS7_SIGN_ENVELOPE_new();
    (p7->d).signed_and_enveloped = pPVar7;
    if ((pPVar7 != (PKCS7_SIGN_ENVELOPE *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar7->version,1), iVar1 != 0)) {
      pPVar9 = (p7->d).enveloped[1].enc_data;
      pAVar2 = OBJ_nid2obj(0x15);
      pPVar9->content_type = pAVar2;
      return 1;
    }
  }
  else {
    if (type != 0x1a) goto LAB_00277b7c;
    p7->type = pAVar2;
    pPVar3 = PKCS7_ENCRYPT_new();
    (p7->d).encrypted = pPVar3;
    if ((pPVar3 != (PKCS7_ENCRYPT *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar3->version,0), iVar1 != 0)) {
      pXVar10 = ((p7->d).digest)->md;
      pAVar2 = OBJ_nid2obj(0x15);
      pXVar10->algorithm = pAVar2;
      return 1;
    }
  }
  return 0;
}

