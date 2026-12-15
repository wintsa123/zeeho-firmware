// 功能：功能未能确认；可见对 OBJ_obj2nid、ASN1_item_new 的调用。
// rea decompile_all
// name: CMS_EncryptedData_set1_key
// address: 0x1b234c
// body: available
// range: 0x1b234c-0x1b242f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b2408 to 0x1b22a8 FUN_001b22a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_EncryptedData_set1_key(CMS_ContentInfo *cms,EVP_CIPHER *ciph,uchar *key,size_t keylen)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  int line;
  
  if (key == (uchar *)0x0 || keylen == 0) {
    line = 0xbc;
    iVar1 = 0x82;
  }
  else if (ciph == (EVP_CIPHER *)0x0) {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar1 == 0x1a) goto LAB_001b23e8;
    line = 200;
    iVar1 = 0x7a;
  }
  else {
    pAVar2 = ASN1_item_new((ASN1_ITEM *)&DAT_002e7d58);
    *(ASN1_VALUE **)(cms + 8) = pAVar2;
    if (pAVar2 != (ASN1_VALUE *)0x0) {
      pAVar3 = OBJ_nid2obj(0x1a);
      *(ASN1_OBJECT **)cms = pAVar3;
      **(undefined4 **)(cms + 8) = 0;
LAB_001b23e8:
      iVar1 = FUN_001b22a8(*(undefined8 *)(*(long *)(cms + 8) + 8),ciph,key,keylen);
      return iVar1;
    }
    line = 0xc2;
    iVar1 = 0x41;
  }
  ERR_put_error(0x2e,0x7b,iVar1,"crypto/cms/cms_enc.c",line);
  return 0;
}

