// 功能：功能未能确认；可见对 CONF_imodule_get_value、NCONF_get_section 的调用。
// rea decompile_all
// name: FUN_001bc590
// address: 0x1bc590
// body: available
// range: 0x1bc590-0x1bc7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bc590(CONF_IMODULE *param_1,CONF *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  stack_st_CONF_VALUE *psVar4;
  undefined8 uVar5;
  long lVar6;
  stack_st_CONF_VALUE *psVar7;
  long lVar8;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  pcVar3 = CONF_imodule_get_value(param_1);
  psVar4 = NCONF_get_section(param_2,pcVar3);
  iVar2 = OPENSSL_sk_num();
  if (iVar2 < 1) {
    if (psVar4 == (stack_st_CONF_VALUE *)0x0) {
      iVar10 = 0x48;
      iVar2 = 0x78;
    }
    else {
      iVar10 = 0x4a;
      iVar2 = 0x77;
    }
    ERR_put_error(0xe,0x7b,iVar2,"crypto/conf/conf_ssl.c",iVar10);
    ERR_add_error_data(2,"section=",pcVar3);
LAB_001bc60c:
    FUN_001bc4b4(param_1);
    uVar5 = 0;
  }
  else {
    iVar2 = OPENSSL_sk_num();
    FUN_001bc4b4(param_1);
    DAT_0030ee30 = CRYPTO_zalloc((long)iVar2 * 0x18,"crypto/conf/conf_ssl.c",0x50);
    DAT_0030ee38 = (long)iVar2;
    for (uVar11 = 0; lVar8 = DAT_0030ee30, uVar11 < DAT_0030ee38; uVar11 = uVar11 + 1) {
      lVar1 = DAT_0030ee30 + uVar11 * 0x18;
      lVar6 = OPENSSL_sk_value(psVar4,uVar11 & 0xffffffff);
      psVar7 = NCONF_get_section(param_2,*(char **)(lVar6 + 0x10));
      iVar2 = OPENSSL_sk_num();
      if (iVar2 < 1) {
        if (psVar7 == (stack_st_CONF_VALUE *)0x0) {
          iVar10 = 0x5a;
          iVar2 = 0x76;
        }
        else {
          iVar10 = 0x5d;
          iVar2 = 0x75;
        }
        ERR_put_error(0xe,0x7b,iVar2,"crypto/conf/conf_ssl.c",iVar10);
        ERR_add_error_data(4,"name=",*(undefined8 *)(lVar6 + 8),", value=",
                           *(undefined8 *)(lVar6 + 0x10));
        goto LAB_001bc60c;
      }
      pcVar3 = CRYPTO_strdup(*(char **)(lVar6 + 8),"crypto/conf/conf_ssl.c",0x61);
      *(char **)(lVar8 + uVar11 * 0x18) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_001bc60c;
      iVar2 = OPENSSL_sk_num(psVar7);
      uVar13 = (ulong)iVar2;
      lVar8 = CRYPTO_zalloc(uVar13 << 4,"crypto/conf/conf_ssl.c",0x65);
      *(long *)(lVar1 + 8) = lVar8;
      if (lVar8 == 0) goto LAB_001bc60c;
      *(ulong *)(lVar1 + 0x10) = uVar13;
      for (uVar12 = 0; uVar12 < uVar13; uVar12 = uVar12 + 1) {
        lVar8 = OPENSSL_sk_value(psVar7,uVar12 & 0xffffffff);
        lVar6 = uVar12 * 0x10;
        lVar14 = *(long *)(lVar1 + 8);
        pcVar3 = *(char **)(lVar8 + 8);
        pcVar9 = strchr(pcVar3,0x2e);
        if (pcVar9 != (char *)0x0) {
          pcVar3 = pcVar9 + 1;
        }
        pcVar3 = CRYPTO_strdup(pcVar3,"crypto/conf/conf_ssl.c",0x74);
        *(char **)(lVar14 + lVar6) = pcVar3;
        pcVar3 = CRYPTO_strdup(*(char **)(lVar8 + 0x10),"crypto/conf/conf_ssl.c",0x75);
        *(char **)(lVar14 + lVar6 + 8) = pcVar3;
        if ((*(long *)(lVar14 + lVar6) == 0) || (pcVar3 == (char *)0x0)) goto LAB_001bc60c;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}

