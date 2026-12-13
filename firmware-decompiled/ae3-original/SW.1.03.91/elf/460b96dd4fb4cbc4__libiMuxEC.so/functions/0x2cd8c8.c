// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_set1_eContentType
// address: 0x2cd8c8
// body: available
// range: 0x2cd8c8-0x2cd9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_set1_eContentType(CMS_ContentInfo *cms,ASN1_OBJECT *oid)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  undefined8 *puVar3;
  
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x19) {
LAB_002cd984:
    puVar3 = *(undefined8 **)(*(long *)(cms + 8) + 0x10);
  }
  else {
    if (iVar1 < 0x1a) {
      if (iVar1 == 0x16) goto LAB_002cd984;
      if (iVar1 != 0x17) {
LAB_002cd904:
        ERR_put_error(0x2e,0x82,0x98,"cms_lib.c",0x10c);
        return 0;
      }
    }
    else {
      if (iVar1 == 0xcd) {
        puVar3 = *(undefined8 **)(*(long *)(cms + 8) + 0x28);
        goto joined_r0x002cd98c;
      }
      if (iVar1 != 0x312) {
        if (iVar1 != 0x1a) goto LAB_002cd904;
        puVar3 = *(undefined8 **)(*(long *)(cms + 8) + 8);
        goto joined_r0x002cd98c;
      }
    }
    puVar3 = *(undefined8 **)(*(long *)(cms + 8) + 0x18);
  }
joined_r0x002cd98c:
  if (puVar3 == (undefined8 *)0x0) {
    return 0;
  }
  if (oid != (ASN1_OBJECT *)0x0) {
    pAVar2 = OBJ_dup(oid);
    if (pAVar2 == (ASN1_OBJECT *)0x0) {
      return 0;
    }
    ASN1_OBJECT_free((ASN1_OBJECT *)*puVar3);
    *puVar3 = pAVar2;
  }
  return 1;
}

