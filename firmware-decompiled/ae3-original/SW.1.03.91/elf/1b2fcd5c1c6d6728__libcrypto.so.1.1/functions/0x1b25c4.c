// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// rea decompile_all
// name: CMS_EnvelopedData_create
// address: 0x1b25c4
// body: available
// range: 0x1b25c4-0x1b26ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_ContentInfo * CMS_EnvelopedData_create(EVP_CIPHER *cipher)

{
  int iVar1;
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  long lVar4;
  undefined8 *puVar5;
  
  a = CMS_ContentInfo_new();
  if (a != (CMS_ContentInfo *)0x0) {
    if (*(long *)(a + 8) == 0) {
      pAVar2 = ASN1_item_new((ASN1_ITEM *)&DAT_002e7dc8);
      *(ASN1_VALUE **)(a + 8) = pAVar2;
      if (pAVar2 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0x2e,0x7e,0x41,"crypto/cms/cms_env.c",0x26);
        goto LAB_001b261c;
      }
      puVar5 = *(undefined8 **)(pAVar2 + 0x18);
      *(undefined4 *)pAVar2 = 0;
      pAVar3 = OBJ_nid2obj(0x15);
      *puVar5 = pAVar3;
      ASN1_OBJECT_free(*(ASN1_OBJECT **)a);
      pAVar3 = OBJ_nid2obj(0x17);
      *(ASN1_OBJECT **)a = pAVar3;
      lVar4 = *(long *)(a + 8);
    }
    else {
      lVar4 = FUN_001b2454();
    }
    if ((lVar4 != 0) && (iVar1 = FUN_001b22a8(*(undefined8 *)(lVar4 + 0x18),cipher,0,0), iVar1 != 0)
       ) {
      return a;
    }
  }
LAB_001b261c:
  CMS_ContentInfo_free(a);
  ERR_put_error(0x2e,0x7c,0x41,"crypto/cms/cms_env.c",0x78);
  return (CMS_ContentInfo *)0x0;
}

