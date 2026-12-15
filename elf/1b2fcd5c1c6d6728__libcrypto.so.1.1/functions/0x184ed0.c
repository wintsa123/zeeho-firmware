// 功能：功能未能确认；可见对 CONF_imodule_get_value、NCONF_get_section 的调用。
// rea decompile_all
// name: FUN_00184ed0
// address: 0x184ed0
// body: available
// range: 0x184ed0-0x18507f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00184ed0(CONF_IMODULE *param_1,CONF *param_2)

{
  char *sn;
  int iVar1;
  char *pcVar2;
  stack_st_CONF_VALUE *psVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  size_t __n;
  char *pcVar9;
  
  pcVar2 = CONF_imodule_get_value(param_1);
  psVar3 = NCONF_get_section(param_2,pcVar2);
  if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
    iVar1 = 0x20;
    iVar7 = 0xac;
LAB_00184f10:
    ERR_put_error(0xd,0xae,iVar7,"crypto/asn1/asn_moid.c",iVar1);
    uVar4 = 0;
  }
  else {
    for (iVar7 = 0; iVar1 = OPENSSL_sk_num(psVar3), iVar7 < iVar1; iVar7 = iVar7 + 1) {
      lVar5 = OPENSSL_sk_value(psVar3,iVar7);
      sn = *(char **)(lVar5 + 8);
      pcVar2 = *(char **)(lVar5 + 0x10);
      pcVar6 = strrchr(pcVar2,0x2c);
      if (pcVar6 != (char *)0x0) {
        pcVar9 = pcVar6;
        if (pcVar6[1] != '\0') {
          do {
            pcVar9 = pcVar9 + 1;
            iVar1 = FUN_001bf340(*pcVar9,8);
          } while (iVar1 != 0);
          while (iVar1 = FUN_001bf340(*pcVar2,8), iVar1 != 0) {
            pcVar2 = pcVar2 + 1;
          }
          while( true ) {
            pcVar8 = pcVar6 + -1;
            iVar1 = FUN_001bf340(*pcVar8,8);
            if (iVar1 == 0) break;
            pcVar6 = pcVar8;
            if (pcVar2 == pcVar8) goto LAB_00184ff0;
          }
          __n = (long)pcVar6 - (long)pcVar2;
          pcVar6 = CRYPTO_malloc((int)__n + 1,"crypto/asn1/asn_moid.c",0x56);
          if (pcVar6 != (char *)0x0) {
            memcpy(pcVar6,pcVar2,__n);
            pcVar6[__n] = '\0';
            pcVar2 = pcVar9;
            pcVar9 = pcVar6;
            goto LAB_0018501c;
          }
          ERR_put_error(0xd,0x7c,0x41,"crypto/asn1/asn_moid.c",0x57);
        }
LAB_00184ff0:
        iVar1 = 0x26;
        iVar7 = 0xab;
        goto LAB_00184f10;
      }
      pcVar6 = (char *)0x0;
      pcVar9 = sn;
LAB_0018501c:
      iVar1 = OBJ_create(pcVar2,sn,pcVar9);
      CRYPTO_free(pcVar6);
      if (iVar1 == 0) goto LAB_00184ff0;
    }
    uVar4 = 1;
  }
  return uVar4;
}

