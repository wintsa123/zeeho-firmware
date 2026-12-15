// 功能：功能未能确认；可见对 X509V3_EXT_get_nid、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00287ef0
// address: 0x287ef0
// body: available
// range: 0x287ef0-0x288113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00287ef0(CONF *param_1,v3_ext_ctx *param_2,int param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  X509V3_EXT_METHOD *method;
  stack_st_CONF_VALUE *values;
  char *pcVar2;
  ASN1_VALUE *val;
  undefined8 uVar3;
  X509V3_EXT_S2I pXVar4;
  int line;
  
  if (param_3 == 0) {
    line = 0x4e;
    iVar1 = 0x82;
  }
  else {
    method = X509V3_EXT_get_nid(param_3);
    if (method != (X509V3_EXT_METHOD *)0x0) {
      if (method->v2i == (X509V3_EXT_V2I)0x0) {
        pXVar4 = method->s2i;
        if (pXVar4 == (X509V3_EXT_S2I)0x0) {
          pXVar4 = (X509V3_EXT_S2I)method->r2i;
          if (pXVar4 == (X509V3_EXT_S2I)0x0) {
            ERR_put_error(0x22,0x97,0x67,"crypto/x509v3/v3_conf.c",0x75);
            pcVar2 = OBJ_nid2sn(param_3);
            ERR_add_error_data(2,"name=",pcVar2);
            return 0;
          }
          if ((param_2->db == (void *)0x0) || (param_2->db_meth == (X509V3_CONF_METHOD *)0x0)) {
            line = 0x6e;
            iVar1 = 0x88;
            goto LAB_00287f18;
          }
        }
        val = (*pXVar4)(method,param_2,param_5);
      }
      else {
        if (*param_5 == '@') {
          values = NCONF_get_section(param_1,param_5 + 1);
        }
        else {
          values = X509V3_parse_list(param_5);
        }
        if ((values == (stack_st_CONF_VALUE *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 < 1)) {
          ERR_put_error(0x22,0x97,0x69,"crypto/x509v3/v3_conf.c",0x5d);
          pcVar2 = OBJ_nid2sn(param_3);
          ERR_add_error_data(4,"name=",pcVar2,",section=",param_5);
          if (*param_5 == '@') {
            return 0;
          }
          OPENSSL_sk_pop_free(values,X509V3_conf_free);
          return 0;
        }
        val = (*method->v2i)(method,param_2,values);
        if (*param_5 != '@') {
          OPENSSL_sk_pop_free(values,X509V3_conf_free);
        }
      }
      if (val == (ASN1_VALUE *)0x0) {
        return 0;
      }
      uVar3 = FUN_00287dcc(method,param_3,param_4,val);
      if (method->it == (ASN1_ITEM *)0x0) {
        (*method->ext_free)(val);
        return uVar3;
      }
      ASN1_item_free(val,method->it);
      return uVar3;
    }
    line = 0x52;
    iVar1 = 0x81;
  }
LAB_00287f18:
  ERR_put_error(0x22,0x97,iVar1,"crypto/x509v3/v3_conf.c",line);
  return 0;
}

