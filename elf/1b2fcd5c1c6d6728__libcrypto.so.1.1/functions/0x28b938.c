// 功能：功能未能确认；可见对 NAME_CONSTRAINTS_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0028b938
// address: 0x28b938
// body: available
// range: 0x28b938-0x28bacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


NAME_CONSTRAINTS * FUN_0028b938(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined8 param_3)

{
  int iVar1;
  NAME_CONSTRAINTS *a;
  long lVar2;
  GENERAL_SUBTREE *a_00;
  GENERAL_NAME *pGVar3;
  stack_st_GENERAL_SUBTREE *psVar4;
  char *__s1;
  int iVar5;
  NAME_CONSTRAINTS *pNVar6;
  CONF_VALUE CStack_18;
  
  a = NAME_CONSTRAINTS_new();
  if (a == (NAME_CONSTRAINTS *)0x0) {
LAB_0028baac:
    a_00 = (GENERAL_SUBTREE *)0x0;
LAB_0028bab0:
    ERR_put_error(0x22,0x93,0x41,"crypto/x509v3/v3_ncons.c",0x92);
LAB_0028ba94:
    NAME_CONSTRAINTS_free(a);
    a = (NAME_CONSTRAINTS *)0x0;
    GENERAL_SUBTREE_free(a_00);
  }
  else {
    for (iVar5 = 0; iVar1 = OPENSSL_sk_num(param_3), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      lVar2 = OPENSSL_sk_value(param_3,iVar5);
      __s1 = *(char **)(lVar2 + 8);
      iVar1 = strncmp(__s1,"permitted",9);
      if ((iVar1 == 0) && (__s1[9] != '\0')) {
        CStack_18.name = __s1 + 10;
        pNVar6 = a;
      }
      else {
        iVar1 = strncmp(__s1,"excluded",8);
        if ((iVar1 != 0) || (__s1[8] == '\0')) {
          a_00 = (GENERAL_SUBTREE *)0x0;
          ERR_put_error(0x22,0x93,0x8f,"crypto/x509v3/v3_ncons.c",0x7f);
          goto LAB_0028ba94;
        }
        pNVar6 = (NAME_CONSTRAINTS *)&a->excludedSubtrees;
        CStack_18.name = __s1 + 9;
      }
      CStack_18.value = *(char **)(lVar2 + 0x10);
      a_00 = GENERAL_SUBTREE_new();
      if (a_00 == (GENERAL_SUBTREE *)0x0) goto LAB_0028baac;
      pGVar3 = v2i_GENERAL_NAME_ex(a_00->base,param_1,param_2,&CStack_18,1);
      if (pGVar3 == (GENERAL_NAME *)0x0) goto LAB_0028ba94;
      if (pNVar6->permittedSubtrees == (stack_st_GENERAL_SUBTREE *)0x0) {
        psVar4 = (stack_st_GENERAL_SUBTREE *)OPENSSL_sk_new_null();
        pNVar6->permittedSubtrees = psVar4;
      }
      if ((pNVar6->permittedSubtrees == (stack_st_GENERAL_SUBTREE *)0x0) ||
         (iVar1 = OPENSSL_sk_push(pNVar6->permittedSubtrees,a_00), iVar1 == 0)) goto LAB_0028bab0;
    }
  }
  return a;
}

