// 功能：功能未能确认；可见对 NCONF_get_string、X509V3_parse_list 的调用。
// rea decompile_all
// name: TS_CONF_set_policies
// address: 0x26b45c
// body: available
// range: 0x26b45c-0x26b54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 TS_CONF_set_policies(CONF *param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  char *pcVar2;
  stack_st_CONF_VALUE *psVar3;
  long lVar4;
  ASN1_OBJECT *a;
  undefined4 uVar5;
  int iVar6;
  
  pcVar2 = NCONF_get_string(param_1,param_2,"other_policies");
  if (pcVar2 == (char *)0x0) {
    psVar3 = (stack_st_CONF_VALUE *)0x0;
  }
  else {
    psVar3 = X509V3_parse_list(pcVar2);
    if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
LAB_0026b4a0:
      uVar5 = 0;
      FUN_0026acf4(param_2,"other_policies");
      goto LAB_0026b4ac;
    }
  }
  for (iVar6 = 0; iVar1 = OPENSSL_sk_num(psVar3), iVar6 < iVar1; iVar6 = iVar6 + 1) {
    lVar4 = OPENSSL_sk_value(psVar3,iVar6);
    pcVar2 = *(char **)(lVar4 + 0x10);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = *(char **)(lVar4 + 8);
    }
    a = OBJ_txt2obj(pcVar2,0);
    if (a == (ASN1_OBJECT *)0x0) goto LAB_0026b4a0;
    iVar1 = TS_RESP_CTX_add_policy(param_3,a);
    uVar5 = 0;
    if (iVar1 == 0) goto LAB_0026b4ac;
    ASN1_OBJECT_free(a);
  }
  uVar5 = 1;
LAB_0026b4ac:
  OPENSSL_sk_pop_free(psVar3,X509V3_conf_free);
  return uVar5;
}

