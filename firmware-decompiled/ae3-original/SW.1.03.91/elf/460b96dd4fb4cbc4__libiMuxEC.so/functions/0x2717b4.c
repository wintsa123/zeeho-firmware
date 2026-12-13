// 功能：功能未能确认；可见对 POLICY_CONSTRAINTS_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002717b4
// address: 0x2717b4
// body: available
// range: 0x2717b4-0x27196f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


POLICY_CONSTRAINTS * FUN_002717b4(undefined8 param_1,undefined8 param_2,_STACK *param_3)

{
  int iVar1;
  int iVar2;
  POLICY_CONSTRAINTS *a;
  CONF_VALUE *value;
  int iVar3;
  char *__s1;
  
  a = POLICY_CONSTRAINTS_new();
  if (a == (POLICY_CONSTRAINTS *)0x0) {
    ERR_put_error(0x22,0x92,0x41,"v3_pcons.c",0x70);
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = sk_num(param_3);
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
LAB_002718b4:
        if ((a->inhibitPolicyMapping != (ASN1_INTEGER *)0x0) ||
           (a->requireExplicitPolicy != (ASN1_INTEGER *)0x0)) {
          return a;
        }
        ERR_put_error(0x22,0x92,0x97,"v3_pcons.c",0x83);
        break;
      }
      while( true ) {
        iVar3 = iVar2 + 1;
        value = sk_value(param_3,iVar2);
        __s1 = value->name;
        iVar2 = strcmp(__s1,"requireExplicitPolicy");
        if (iVar2 != 0) break;
        iVar2 = X509V3_get_value_int(value,&a->requireExplicitPolicy);
        if (iVar2 == 0) goto LAB_00271858;
        iVar1 = sk_num(param_3);
        iVar2 = iVar3;
        if (iVar1 <= iVar3) goto LAB_002718b4;
      }
      iVar2 = strcmp(__s1,"inhibitPolicyMapping");
      if (iVar2 != 0) {
        ERR_put_error(0x22,0x92,0x6a,"v3_pcons.c",0x7c);
        ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
        break;
      }
      iVar2 = X509V3_get_value_int(value,&a->inhibitPolicyMapping);
    } while (iVar2 != 0);
LAB_00271858:
    POLICY_CONSTRAINTS_free(a);
  }
  return (POLICY_CONSTRAINTS *)0x0;
}

