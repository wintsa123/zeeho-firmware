// 功能：功能未能确认；可见对 X509_get_ext_d2i、sk_num 的调用。
// rea decompile_all
// name: X509_get1_ocsp
// address: 0x269538
// body: available
// range: 0x269538-0x269663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_OPENSSL_STRING * X509_get1_ocsp(X509 *x)

{
  int iVar1;
  _STACK *a;
  undefined8 *puVar2;
  char *data;
  void *data_00;
  int iVar3;
  int *piVar4;
  _STACK *p_Var5;
  _STACK *st;
  
  a = X509_get_ext_d2i(x,0xb1,(int *)0x0,(int *)0x0);
  if (a == (_STACK *)0x0) {
    p_Var5 = (_STACK *)0x0;
  }
  else {
    iVar3 = 0;
    p_Var5 = (_STACK *)0x0;
    iVar1 = sk_num(a);
    if (0 < iVar1) {
      do {
        puVar2 = sk_value(a,iVar3);
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
        if ((((iVar1 == 0xb2) && (*(int *)puVar2[1] == 6)) &&
            (piVar4 = *(int **)((int *)puVar2[1] + 2), piVar4[1] == 0x16)) &&
           (data_00 = *(void **)(piVar4 + 2), *piVar4 != 0 && data_00 != (void *)0x0)) {
          st = p_Var5;
          if (p_Var5 == (_STACK *)0x0) {
            p_Var5 = sk_new((cmp *)&LAB_00267d18);
            if (p_Var5 == (_STACK *)0x0) break;
            data_00 = *(void **)(piVar4 + 2);
            st = p_Var5;
          }
          iVar1 = sk_find(st,data_00);
          p_Var5 = st;
          if ((iVar1 == -1) &&
             ((data = BUF_strdup(*(char **)(piVar4 + 2)), data == (char *)0x0 ||
              (iVar1 = sk_push(st,data), iVar1 == 0)))) {
            p_Var5 = (_STACK *)0x0;
            X509_email_free((stack_st_OPENSSL_STRING *)st);
            break;
          }
        }
        iVar3 = iVar3 + 1;
        iVar1 = sk_num(a);
      } while (iVar3 < iVar1);
    }
    AUTHORITY_INFO_ACCESS_free((AUTHORITY_INFO_ACCESS *)a);
  }
  return (stack_st_OPENSSL_STRING *)p_Var5;
}

