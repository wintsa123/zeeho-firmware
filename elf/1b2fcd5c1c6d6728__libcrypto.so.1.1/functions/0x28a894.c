// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: FUN_0028a894
// address: 0x28a894
// body: available
// range: 0x28a894-0x28aa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE *
FUN_0028a894(X509V3_EXT_METHOD *param_1,undefined8 param_2,stack_st_CONF_VALUE *param_3)

{
  int iVar1;
  stack_st_CONF_VALUE *psVar2;
  undefined8 *puVar3;
  stack_st_CONF_VALUE *psVar4;
  long lVar5;
  size_t sVar6;
  size_t sVar7;
  char *param0;
  int iVar8;
  char acStack_50 [80];
  
  iVar8 = 0;
  psVar2 = param_3;
  while( true ) {
    iVar1 = OPENSSL_sk_num(param_2);
    if (iVar1 <= iVar8) {
      if (param_3 == (stack_st_CONF_VALUE *)0x0 && psVar2 == (stack_st_CONF_VALUE *)0x0) {
        psVar2 = (stack_st_CONF_VALUE *)OPENSSL_sk_new_null();
      }
      return psVar2;
    }
    puVar3 = (undefined8 *)OPENSSL_sk_value(param_2,iVar8);
    psVar4 = i2v_GENERAL_NAME(param_1,(GENERAL_NAME *)puVar3[1],psVar2);
    if (psVar4 == (stack_st_CONF_VALUE *)0x0) break;
    lVar5 = OPENSSL_sk_value(psVar4,iVar8);
    i2t_ASN1_OBJECT(acStack_50,0x50,(ASN1_OBJECT *)*puVar3);
    sVar6 = strlen(acStack_50);
    sVar7 = strlen(*(char **)(lVar5 + 8));
    iVar1 = (int)sVar7 + (int)sVar6 + 4;
    param0 = CRYPTO_malloc(iVar1,"crypto/x509v3/v3_info.c",0x52);
    psVar2 = psVar4;
    if (param0 == (char *)0x0) break;
    iVar8 = iVar8 + 1;
    BIO_snprintf(param0,(long)iVar1,"%s - %s",acStack_50,*(char **)(lVar5 + 8));
    CRYPTO_free(*(void **)(lVar5 + 8));
    *(char **)(lVar5 + 8) = param0;
  }
  ERR_put_error(0x22,0x8a,0x41,"crypto/x509v3/v3_info.c",0x5e);
  if (param_3 == (stack_st_CONF_VALUE *)0x0 && psVar2 != (stack_st_CONF_VALUE *)0x0) {
    OPENSSL_sk_pop_free(psVar2,X509V3_conf_free);
  }
  return (stack_st_CONF_VALUE *)0x0;
}

