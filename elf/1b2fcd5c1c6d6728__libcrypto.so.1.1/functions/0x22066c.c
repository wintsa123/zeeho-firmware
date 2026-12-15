// 功能：功能未能确认；可见对 CONF_imodule_get_value、NCONF_get_section 的调用。
// rea decompile_all
// name: FUN_0022066c
// address: 0x22066c
// body: available
// range: 0x22066c-0x2207bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0022066c(CONF_IMODULE *param_1,CONF *param_2)

{
  int iVar1;
  char *section;
  stack_st_CONF_VALUE *psVar2;
  CONF_VALUE *value;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  section = CONF_imodule_get_value(param_1);
  psVar2 = NCONF_get_section(param_2,section);
  if (psVar2 == (stack_st_CONF_VALUE *)0x0) {
    uVar4 = 0;
    ERR_put_error(6,0xb1,0xa5,"crypto/evp/evp_cnf.c",0x1c);
  }
  else {
    for (iVar3 = 0; iVar1 = OPENSSL_sk_num(psVar2), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      value = (CONF_VALUE *)OPENSSL_sk_value(psVar2,iVar3);
      iVar1 = strcmp(value->name,"fips_mode");
      if (iVar1 == 0) {
        iVar1 = X509V3_get_value_bool(value,&local_4);
        if (iVar1 == 0) {
          iVar1 = 0x24;
          iVar3 = 0xa8;
LAB_0022071c:
          ERR_put_error(6,0xb1,iVar3,"crypto/evp/evp_cnf.c",iVar1);
          return 0;
        }
        if (0 < local_4) {
          iVar1 = 0x28;
          iVar3 = 0xa7;
          goto LAB_0022071c;
        }
      }
      else {
        ERR_put_error(6,0xb1,0xa9,"crypto/evp/evp_cnf.c",0x2c);
        ERR_add_error_data(4,"name=",value->name,", value=",value->value);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

