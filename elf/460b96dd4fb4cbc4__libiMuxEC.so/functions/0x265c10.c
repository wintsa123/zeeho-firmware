// 功能：功能未能确认；可见对 sk_pop_free、sk_new_null 的调用。
// rea decompile_all
// name: X509_VERIFY_PARAM_set1_policies
// address: 0x265c10
// body: available
// range: 0x265c10-0x265d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_VERIFY_PARAM_set1_policies(X509_VERIFY_PARAM *param,stack_st_ASN1_OBJECT *policies)

{
  int iVar1;
  _STACK *p_Var2;
  ASN1_OBJECT *pAVar3;
  int iVar4;
  
  if (param == (X509_VERIFY_PARAM *)0x0) {
    return 0;
  }
  if (&param->policies->stack != (_STACK *)0x0) {
    sk_pop_free(&param->policies->stack,ASN1_OBJECT_free);
  }
  if (policies == (stack_st_ASN1_OBJECT *)0x0) {
    param->policies = (stack_st_ASN1_OBJECT *)0x0;
    iVar4 = 1;
  }
  else {
    p_Var2 = sk_new_null();
    param->policies = (stack_st_ASN1_OBJECT *)p_Var2;
    if (p_Var2 == (_STACK *)0x0) {
      return 0;
    }
    iVar4 = 0;
    do {
      iVar1 = sk_num(&policies->stack);
      if (iVar1 <= iVar4) {
        param->flags = param->flags | 0x80;
        return 1;
      }
      pAVar3 = sk_value(&policies->stack,iVar4);
      pAVar3 = OBJ_dup(pAVar3);
      if (pAVar3 == (ASN1_OBJECT *)0x0) {
        return 0;
      }
      iVar1 = sk_push(&param->policies->stack,pAVar3);
      iVar4 = iVar4 + 1;
    } while (iVar1 != 0);
    ASN1_OBJECT_free(pAVar3);
    iVar4 = 0;
  }
  return iVar4;
}

