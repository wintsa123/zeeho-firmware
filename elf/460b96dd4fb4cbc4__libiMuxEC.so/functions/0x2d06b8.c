// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// rea decompile_all
// name: cms_DigestedData_create
// address: 0x2d06b8
// body: available
// range: 0x2d06b8-0x2d073f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_ContentInfo * cms_DigestedData_create(undefined8 param_1)

{
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  CMS_ContentInfo *pCVar3;
  undefined8 *puVar4;
  
  a = CMS_ContentInfo_new();
  pCVar3 = a;
  if (a != (CMS_ContentInfo *)0x0) {
    pAVar1 = ASN1_item_new((ASN1_ITEM *)CMS_DigestedData_it);
    if (pAVar1 == (ASN1_VALUE *)0x0) {
      pCVar3 = (CMS_ContentInfo *)0x0;
      CMS_ContentInfo_free(a);
    }
    else {
      pAVar2 = OBJ_nid2obj(0x19);
      puVar4 = *(undefined8 **)(pAVar1 + 0x10);
      *(ASN1_OBJECT **)a = pAVar2;
      *(ASN1_VALUE **)(a + 8) = pAVar1;
      *(undefined8 *)pAVar1 = 0;
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar4 = pAVar2;
      cms_DigestAlgorithm_set(*(undefined8 *)(pAVar1 + 8),param_1);
    }
  }
  return pCVar3;
}

