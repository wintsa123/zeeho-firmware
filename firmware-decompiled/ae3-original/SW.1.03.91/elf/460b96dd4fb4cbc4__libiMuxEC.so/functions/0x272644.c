// 功能：功能未能确认；可见对 NAME_CONSTRAINTS_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00272644
// address: 0x272644
// body: available
// range: 0x272644-0x272877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


NAME_CONSTRAINTS * FUN_00272644(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  int iVar1;
  NAME_CONSTRAINTS *a;
  GENERAL_NAME *pGVar2;
  _STACK *st;
  void *pvVar3;
  GENERAL_SUBTREE *a_00;
  char *__s1;
  int iVar4;
  NAME_CONSTRAINTS *pNVar5;
  CONF_VALUE CStack_18;
  
  a = NAME_CONSTRAINTS_new();
  if (a == (NAME_CONSTRAINTS *)0x0) {
    ERR_put_error(0x22,0x93,0x41,"v3_ncons.c",0xbe);
    return (NAME_CONSTRAINTS *)0x0;
  }
  iVar4 = 0;
  while( true ) {
    iVar1 = sk_num(param_3);
    if (iVar1 <= iVar4) {
      return a;
    }
    pvVar3 = sk_value(param_3,iVar4);
    __s1 = *(char **)((long)pvVar3 + 8);
    iVar1 = strncmp(__s1,"permitted",9);
    if ((iVar1 == 0) && (__s1[9] != '\0')) break;
    iVar1 = strncmp(__s1,"excluded",8);
    if ((iVar1 != 0) || (__s1[8] == '\0')) {
      ERR_put_error(0x22,0x93,0x8f,"v3_ncons.c",0xab);
      NAME_CONSTRAINTS_free(a);
      return (NAME_CONSTRAINTS *)0x0;
    }
    CStack_18.value = *(char **)((long)pvVar3 + 0x10);
    CStack_18.name = __s1 + 9;
    a_00 = GENERAL_SUBTREE_new();
    pNVar5 = (NAME_CONSTRAINTS *)&a->excludedSubtrees;
    if (a_00 == (GENERAL_SUBTREE *)0x0) goto LAB_00272768;
LAB_002726c0:
    pGVar2 = v2i_GENERAL_NAME_ex(a_00->base,param_1,param_2,&CStack_18,1);
    if (pGVar2 == (GENERAL_NAME *)0x0) {
      NAME_CONSTRAINTS_free(a);
      goto LAB_00272790;
    }
    st = &pNVar5->permittedSubtrees->stack;
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      pNVar5->permittedSubtrees = (stack_st_GENERAL_SUBTREE *)st;
      if (st == (_STACK *)0x0) goto LAB_00272768;
    }
    iVar1 = sk_push(st,a_00);
    if (iVar1 == 0) goto LAB_00272768;
    iVar4 = iVar4 + 1;
  }
  CStack_18.value = *(char **)((long)pvVar3 + 0x10);
  CStack_18.name = __s1 + 10;
  a_00 = GENERAL_SUBTREE_new();
  pNVar5 = a;
  if (a_00 != (GENERAL_SUBTREE *)0x0) goto LAB_002726c0;
LAB_00272768:
  ERR_put_error(0x22,0x93,0x41,"v3_ncons.c",0xbe);
  NAME_CONSTRAINTS_free(a);
  if (a_00 == (GENERAL_SUBTREE *)0x0) {
    return (NAME_CONSTRAINTS *)0x0;
  }
LAB_00272790:
  GENERAL_SUBTREE_free(a_00);
  return (NAME_CONSTRAINTS *)0x0;
}

