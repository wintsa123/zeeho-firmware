// 功能：功能未能确认；可见对 ERR_put_error、ASN1_item_new 的调用。
// rea decompile_all
// name: FUN_0027e5c4
// address: 0x27e5c4
// body: available
// range: 0x27e5c4-0x27e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027e5c4(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  if (param_3 == 0 || param_4 == 0) {
    ERR_put_error(0x2e,0x7b,0x82,"cms_enc.c",0xef);
  }
  else {
    if (param_2 != 0) {
      pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_EncryptedData_it);
      param_1[1] = pAVar2;
      if (pAVar2 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0x2e,0x7b,0x41,"cms_enc.c",0xf5);
        return 0;
      }
      pAVar3 = OBJ_nid2obj(0x1a);
      puVar5 = (undefined8 *)param_1[1];
      *param_1 = pAVar3;
      *puVar5 = 0;
      uVar4 = cms_EncryptedContent_init(puVar5[1],param_2,param_3,param_4);
      return uVar4;
    }
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
    if (iVar1 == 0x1a) {
      uVar4 = cms_EncryptedContent_init(*(undefined8 *)(param_1[1] + 8),0,param_3,param_4);
      return uVar4;
    }
    ERR_put_error(0x2e,0x7b,0x7a,"cms_enc.c",0xfb);
  }
  return 0;
}

