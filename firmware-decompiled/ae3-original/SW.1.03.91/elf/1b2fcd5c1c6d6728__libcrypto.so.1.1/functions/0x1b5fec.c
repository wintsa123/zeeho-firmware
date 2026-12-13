// 功能：功能未能确认；可见对 ASN1_item_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001b5fec
// address: 0x1b5fec
// body: available
// range: 0x1b5fec-0x1b6093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b6090 to 0x1b5f98 FUN_001b5f98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b5fec(undefined8 *param_1)

{
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if (param_1[1] != 0) {
    uVar4 = FUN_001b5f98();
    return uVar4;
  }
  pAVar1 = ASN1_item_new((ASN1_ITEM *)&DAT_002e81c0);
  param_1[1] = pAVar1;
  if (pAVar1 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,0x95,0x41,"crypto/cms/cms_sd.c",0x25);
    uVar4 = 0;
  }
  else {
    *(undefined4 *)pAVar1 = 1;
    puVar3 = *(undefined8 **)(pAVar1 + 0x10);
    pAVar2 = OBJ_nid2obj(0x15);
    *puVar3 = pAVar2;
    *(undefined4 *)(*(long *)(param_1[1] + 0x10) + 0x10) = 1;
    ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
    pAVar2 = OBJ_nid2obj(0x16);
    uVar4 = param_1[1];
    *param_1 = pAVar2;
  }
  return uVar4;
}

