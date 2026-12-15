// 功能：功能未能确认；可见对 ECPKPARAMETERS_new、ERR_put_error 的调用。
// rea decompile_all
// name: EC_GROUP_get_ecpkparameters
// address: 0x1d8ca8
// body: available
// range: 0x1d8ca8-0x1d8d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * EC_GROUP_get_ecpkparameters(EC_GROUP *param_1,int *param_2)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)ECPKPARAMETERS_new();
    if (param_2 == (int *)0x0) {
      ERR_put_error(0x10,0x106,0x41,"crypto/ec/ec_asn1.c",0x213);
      return (int *)0x0;
    }
  }
  else if (*param_2 == 0) {
    ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_2 + 2));
  }
  else if ((*param_2 == 1) && (*(long *)(param_2 + 2) != 0)) {
    ECPARAMETERS_free();
  }
  iVar1 = EC_GROUP_get_asn1_flag(param_1);
  if (iVar1 == 0) {
    *param_2 = 1;
    pAVar2 = (ASN1_OBJECT *)EC_GROUP_get_ecparameters(param_1,0);
  }
  else {
    iVar1 = EC_GROUP_get_curve_name(param_1);
    if (iVar1 == 0) goto LAB_001d8d20;
    *param_2 = 0;
    pAVar2 = OBJ_nid2obj(iVar1);
  }
  *(ASN1_OBJECT **)(param_2 + 2) = pAVar2;
  if (pAVar2 != (ASN1_OBJECT *)0x0) {
    return param_2;
  }
LAB_001d8d20:
  ECPKPARAMETERS_free(param_2);
  return (int *)0x0;
}

