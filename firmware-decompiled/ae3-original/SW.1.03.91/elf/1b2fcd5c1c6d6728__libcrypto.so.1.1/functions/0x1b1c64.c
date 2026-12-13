// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// rea decompile_all
// name: FUN_001b1c64
// address: 0x1b1c64
// body: available
// range: 0x1b1c64-0x1b1d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_ContentInfo * FUN_001b1c64(int param_1)

{
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  undefined8 *puVar3;
  X509_ALGOR *alg;
  
  if (param_1 == 0x7d) {
    a = CMS_ContentInfo_new();
    if (a == (CMS_ContentInfo *)0x0) {
      return (CMS_ContentInfo *)0x0;
    }
    pAVar1 = ASN1_item_new((ASN1_ITEM *)&DAT_002e7ce8);
    if (pAVar1 != (ASN1_VALUE *)0x0) {
      pAVar2 = OBJ_nid2obj(0x312);
      alg = *(X509_ALGOR **)(pAVar1 + 8);
      *(ASN1_OBJECT **)a = pAVar2;
      *(ASN1_VALUE **)(a + 8) = pAVar1;
      *(undefined4 *)pAVar1 = 0;
      pAVar2 = OBJ_nid2obj(0x7d);
      X509_ALGOR_set0(alg,pAVar2,-1,(void *)0x0);
      puVar3 = *(undefined8 **)(pAVar1 + 0x18);
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar3 = pAVar2;
      return a;
    }
    CMS_ContentInfo_free(a);
  }
  else {
    ERR_put_error(0x2e,0x69,0x97,"crypto/cms/cms_cd.c",0x22);
  }
  return (CMS_ContentInfo *)0x0;
}

