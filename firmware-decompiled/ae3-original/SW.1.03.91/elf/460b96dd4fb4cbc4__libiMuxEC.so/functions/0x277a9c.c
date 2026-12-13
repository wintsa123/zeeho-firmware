// 功能：功能未能确认；可见对 OBJ_nid2obj、PKCS7_ENVELOPE_new 的调用。
// rea decompile_all
// name: FUN_00277a9c
// address: 0x277a9c
// body: available
// range: 0x277a9c-0x277a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00277a9c(long param_1,int param_2)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  PKCS7_ENCRYPT *pPVar3;
  PKCS7_SIGNED *pPVar4;
  PKCS7_DIGEST *pPVar5;
  ASN1_STRING *pAVar6;
  PKCS7_SIGN_ENVELOPE *pPVar7;
  PKCS7_ENVELOPE *pPVar8;
  undefined8 *puVar9;
  
  pAVar2 = OBJ_nid2obj(param_2);
  if (param_2 == 0x17) {
    *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
    pPVar8 = PKCS7_ENVELOPE_new();
    *(PKCS7_ENVELOPE **)(param_1 + 0x20) = pPVar8;
    if ((pPVar8 != (PKCS7_ENVELOPE *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar8->version,0), iVar1 != 0)) {
      puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 0x10);
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar9 = pAVar2;
      return true;
    }
  }
  else if (param_2 < 0x18) {
    if (param_2 == 0x15) {
      *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
      pAVar6 = ASN1_STRING_type_new(4);
      *(ASN1_STRING **)(param_1 + 0x20) = pAVar6;
      return pAVar6 != (ASN1_STRING *)0x0;
    }
    if (param_2 != 0x16) {
LAB_00277b7c:
      ERR_put_error(0x21,0x6e,0x70,"pk7_lib.c",0xdd);
      return false;
    }
    *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
    pPVar4 = PKCS7_SIGNED_new();
    *(PKCS7_SIGNED **)(param_1 + 0x20) = pPVar4;
    if (pPVar4 != (PKCS7_SIGNED *)0x0) {
      iVar1 = ASN1_INTEGER_set(pPVar4->version,1);
      if (iVar1 == 0) {
        PKCS7_SIGNED_free(*(PKCS7_SIGNED **)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x20) = 0;
        return false;
      }
      return true;
    }
  }
  else if (param_2 == 0x19) {
    *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
    pPVar5 = PKCS7_DIGEST_new();
    *(PKCS7_DIGEST **)(param_1 + 0x20) = pPVar5;
    if (pPVar5 != (PKCS7_DIGEST *)0x0) {
      iVar1 = ASN1_INTEGER_set(pPVar5->version,0);
      return iVar1 != 0;
    }
  }
  else if (param_2 < 0x19) {
    *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
    pPVar7 = PKCS7_SIGN_ENVELOPE_new();
    *(PKCS7_SIGN_ENVELOPE **)(param_1 + 0x20) = pPVar7;
    if ((pPVar7 != (PKCS7_SIGN_ENVELOPE *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar7->version,1), iVar1 != 0)) {
      puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 0x28);
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar9 = pAVar2;
      return true;
    }
  }
  else {
    if (param_2 != 0x1a) goto LAB_00277b7c;
    *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar2;
    pPVar3 = PKCS7_ENCRYPT_new();
    *(PKCS7_ENCRYPT **)(param_1 + 0x20) = pPVar3;
    if ((pPVar3 != (PKCS7_ENCRYPT *)0x0) &&
       (iVar1 = ASN1_INTEGER_set(pPVar3->version,0), iVar1 != 0)) {
      puVar9 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 8);
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar9 = pAVar2;
      return true;
    }
  }
  return false;
}

