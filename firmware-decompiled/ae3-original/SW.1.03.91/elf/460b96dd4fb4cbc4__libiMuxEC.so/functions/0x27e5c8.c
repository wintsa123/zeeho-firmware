// 功能：功能未能确认；可见对 ERR_put_error、ASN1_item_new 的调用。
// rea decompile_all
// name: CMS_EncryptedData_set1_key
// address: 0x27e5c8
// body: available
// range: 0x27e5c8-0x27e6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27e638 to 0x18f430 cms_EncryptedContent_init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x27e66c to 0x18f430 cms_EncryptedContent_init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_EncryptedData_set1_key(CMS_ContentInfo *cms,EVP_CIPHER *ciph,uchar *key,size_t keylen)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  undefined8 *puVar4;
  
  if (key == (uchar *)0x0 || keylen == 0) {
    ERR_put_error(0x2e,0x7b,0x82,"cms_enc.c",0xef);
  }
  else {
    if (ciph != (EVP_CIPHER *)0x0) {
      pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_EncryptedData_it);
      *(ASN1_VALUE **)(cms + 8) = pAVar2;
      if (pAVar2 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0x2e,0x7b,0x41,"cms_enc.c",0xf5);
        return 0;
      }
      pAVar3 = OBJ_nid2obj(0x1a);
      puVar4 = *(undefined8 **)(cms + 8);
      *(ASN1_OBJECT **)cms = pAVar3;
      *puVar4 = 0;
      iVar1 = cms_EncryptedContent_init(puVar4[1],ciph,key,keylen);
      return iVar1;
    }
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar1 == 0x1a) {
      iVar1 = cms_EncryptedContent_init(*(undefined8 *)(*(long *)(cms + 8) + 8),0,key,keylen);
      return iVar1;
    }
    ERR_put_error(0x2e,0x7b,0x7a,"cms_enc.c",0xfb);
  }
  return 0;
}

