// 功能：功能未能确认；可见对 ISSUING_DIST_POINT_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00289ff8
// address: 0x289ff8
// body: available
// range: 0x289ff8-0x28a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ISSUING_DIST_POINT * FUN_00289ff8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *__s1;
  char *pcVar1;
  int iVar2;
  ISSUING_DIST_POINT *a;
  CONF_VALUE *value;
  int *asn1_bool;
  ISSUING_DIST_POINT *pIVar3;
  int iVar4;
  
  a = ISSUING_DIST_POINT_new();
  if (a == (ISSUING_DIST_POINT *)0x0) {
    ERR_put_error(0x22,0x9d,0x41,"crypto/x509v3/v3_crld.c",0x193);
LAB_0028a0c0:
    pIVar3 = (ISSUING_DIST_POINT *)0x0;
    ISSUING_DIST_POINT_free(a);
  }
  else {
    for (iVar4 = 0; iVar2 = OPENSSL_sk_num(param_3), pIVar3 = a, iVar4 < iVar2; iVar4 = iVar4 + 1) {
      value = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar4);
      __s1 = value->name;
      pcVar1 = value->value;
      iVar2 = FUN_00289b54(a,param_2,value);
      if (iVar2 < 1) {
        if (iVar2 != 0) goto LAB_0028a0c0;
        iVar2 = strcmp(__s1,"onlyuser");
        if (iVar2 == 0) {
          asn1_bool = &a->onlyuser;
LAB_0028a0b4:
          iVar2 = X509V3_get_value_bool(value,asn1_bool);
        }
        else {
          iVar2 = strcmp(__s1,"onlyCA");
          if (iVar2 == 0) {
            asn1_bool = &a->onlyCA;
            goto LAB_0028a0b4;
          }
          iVar2 = strcmp(__s1,"onlyAA");
          if (iVar2 == 0) {
            asn1_bool = &a->onlyattr;
            goto LAB_0028a0b4;
          }
          iVar2 = strcmp(__s1,"indirectCRL");
          if (iVar2 == 0) {
            asn1_bool = &a->indirectCRL;
            goto LAB_0028a0b4;
          }
          iVar2 = strcmp(__s1,"onlysomereasons");
          if (iVar2 != 0) {
            ERR_put_error(0x22,0x9d,0x6a,"crypto/x509v3/v3_crld.c",0x18b);
            ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",
                               value->value);
            goto LAB_0028a0c0;
          }
          iVar2 = FUN_0028967c(&a->onlysomereasons,pcVar1);
        }
        if (iVar2 == 0) goto LAB_0028a0c0;
      }
    }
  }
  return pIVar3;
}

