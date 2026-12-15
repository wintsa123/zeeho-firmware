// 功能：功能未能确认；可见对 X509_check_purpose、sk_num 的调用。
// rea decompile_all
// name: FUN_00264290
// address: 0x264290
// body: available
// range: 0x264290-0x26439b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00264290(long param_1,X509 *param_2)

{
  int iVar1;
  _STACK *p_Var2;
  ASN1_OBJECT *pAVar3;
  _STACK *p_Var4;
  long *plVar5;
  int iVar6;
  int iVar7;
  
  plVar5 = *(long **)(param_2->sha1_hash + 8);
  if (plVar5 == (long *)0x0) {
LAB_00264354:
    X509_check_purpose(param_2,-1,0);
    if (((uint)param_2->ex_flags >> 0xd & 1) == 0) {
      return 3;
    }
    return 1;
  }
  p_Var2 = (_STACK *)*plVar5;
  p_Var4 = (_STACK *)plVar5[1];
  if (p_Var2 == (_STACK *)0x0) {
    if (p_Var4 == (_STACK *)0x0) goto LAB_00264354;
    iVar7 = *(int *)(param_1 + 0x18);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x18);
    if (p_Var4 == (_STACK *)0x0) goto LAB_002642fc;
  }
  iVar6 = 0;
  while (iVar1 = sk_num(p_Var4), iVar6 < iVar1) {
    pAVar3 = sk_value((_STACK *)plVar5[1],iVar6);
    iVar1 = OBJ_obj2nid(pAVar3);
    if (iVar1 == iVar7) {
      return 2;
    }
    p_Var4 = (_STACK *)plVar5[1];
    iVar6 = iVar6 + 1;
  }
  p_Var2 = (_STACK *)*plVar5;
  if (p_Var2 == (_STACK *)0x0) {
    return 3;
  }
LAB_002642fc:
  iVar6 = 0;
  while( true ) {
    iVar1 = sk_num(p_Var2);
    if (iVar1 <= iVar6) {
      return 3;
    }
    pAVar3 = sk_value((_STACK *)*plVar5,iVar6);
    iVar1 = OBJ_obj2nid(pAVar3);
    if (iVar1 == iVar7) break;
    p_Var2 = (_STACK *)*plVar5;
    iVar6 = iVar6 + 1;
  }
  return 1;
}

