// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_get0_content
// address: 0x1b4a34
// body: available
// range: 0x1b4a34-0x1b4b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OCTET_STRING ** CMS_get0_content(CMS_ContentInfo *cms)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x19) {
LAB_001b4ab4:
    piVar3 = *(int **)(*(long *)(cms + 8) + 0x10);
  }
  else {
    if (iVar1 < 0x1a) {
      if (iVar1 == 0x16) goto LAB_001b4ab4;
      if (iVar1 == 0x17) {
        lVar2 = *(long *)(*(long *)(cms + 8) + 0x18);
LAB_001b4aac:
        return (ASN1_OCTET_STRING **)(lVar2 + 0x10);
      }
      if (iVar1 == 0x15) {
        return (ASN1_OCTET_STRING **)(cms + 8);
      }
    }
    else {
      if (iVar1 == 0xcd) {
        piVar3 = *(int **)(*(long *)(cms + 8) + 0x28);
        goto LAB_001b4abc;
      }
      if (iVar1 == 0x312) {
        piVar3 = *(int **)(*(long *)(cms + 8) + 0x18);
        goto LAB_001b4abc;
      }
      if (iVar1 == 0x1a) {
        lVar2 = *(long *)(*(long *)(cms + 8) + 8);
        goto LAB_001b4aac;
      }
    }
    piVar3 = *(int **)(cms + 8);
    if (*piVar3 != 4) {
      ERR_put_error(0x2e,0x81,0x98,"crypto/cms/cms_lib.c",0xb8);
      return (ASN1_OCTET_STRING **)0x0;
    }
  }
LAB_001b4abc:
  return (ASN1_OCTET_STRING **)(piVar3 + 2);
}

