// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// rea decompile_all
// name: CMS_EnvelopedData_create
// address: 0x27ccb0
// body: available
// range: 0x27ccb0-0x27cdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_ContentInfo * CMS_EnvelopedData_create(EVP_CIPHER *cipher)

{
  int iVar1;
  CMS_ContentInfo *a;
  long lVar2;
  ASN1_VALUE *pAVar3;
  ASN1_OBJECT *pAVar4;
  undefined8 *puVar5;
  
  a = CMS_ContentInfo_new();
  if (a == (CMS_ContentInfo *)0x0) goto LAB_0027cd5c;
  if (*(long *)(a + 8) == 0) {
    pAVar3 = ASN1_item_new((ASN1_ITEM *)CMS_EnvelopedData_it);
    *(ASN1_VALUE **)(a + 8) = pAVar3;
    if (pAVar3 != (ASN1_VALUE *)0x0) {
      *(undefined8 *)pAVar3 = 0;
      puVar5 = *(undefined8 **)(pAVar3 + 0x18);
      pAVar4 = OBJ_nid2obj(0x15);
      *puVar5 = pAVar4;
      ASN1_OBJECT_free(*(ASN1_OBJECT **)a);
      pAVar4 = OBJ_nid2obj(0x17);
      lVar2 = *(long *)(a + 8);
      *(ASN1_OBJECT **)a = pAVar4;
      goto LAB_0027ccd8;
    }
    ERR_put_error(0x2e,0x7e,0x41,"cms_env.c",0x5a);
  }
  else {
    lVar2 = cms_get0_enveloped();
LAB_0027ccd8:
    if ((lVar2 != 0) &&
       (iVar1 = cms_EncryptedContent_init(*(undefined8 *)(lVar2 + 0x18),cipher,0,0), iVar1 != 0)) {
      return a;
    }
  }
  CMS_ContentInfo_free(a);
LAB_0027cd5c:
  ERR_put_error(0x2e,0x7c,0x41,"cms_env.c",0xad);
  return (CMS_ContentInfo *)0x0;
}

