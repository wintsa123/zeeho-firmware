// 功能：功能未能确认；可见对 X509V3_parse_list、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0028967c
// address: 0x28967c
// body: available
// range: 0x28967c-0x28977b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028967c(long *param_1,char *param_2)

{
  undefined **ppuVar1;
  int iVar2;
  stack_st_CONF_VALUE *psVar3;
  long lVar4;
  ASN1_BIT_STRING *pAVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  int iVar8;
  char *__s2;
  
  psVar3 = X509V3_parse_list(param_2);
  if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
    uVar6 = 0;
  }
  else {
    if (*param_1 == 0) {
      for (iVar8 = 0; iVar2 = OPENSSL_sk_num(psVar3), iVar8 < iVar2; iVar8 = iVar8 + 1) {
        lVar4 = OPENSSL_sk_value(psVar3,iVar8);
        __s2 = *(char **)(lVar4 + 8);
        if (*param_1 == 0) {
          pAVar5 = ASN1_BIT_STRING_new();
          *param_1 = (long)pAVar5;
          if (pAVar5 == (ASN1_BIT_STRING *)0x0) goto LAB_002896b0;
        }
        ppuVar1 = &PTR_s_Unused_00301e00;
        do {
          ppuVar7 = ppuVar1;
          if (*ppuVar7 == (undefined *)0x0) goto LAB_00289730;
          iVar2 = strcmp(ppuVar7[1],__s2);
          ppuVar1 = ppuVar7 + 3;
        } while (iVar2 != 0);
        iVar2 = ASN1_BIT_STRING_set_bit((ASN1_BIT_STRING *)*param_1,*(int *)(ppuVar7 + -1),1);
        if (iVar2 == 0) goto LAB_002896b0;
LAB_00289730:
        if (*ppuVar7 == (undefined *)0x0) goto LAB_002896b0;
      }
      uVar6 = 1;
    }
    else {
LAB_002896b0:
      uVar6 = 0;
    }
    OPENSSL_sk_pop_free(psVar3,X509V3_conf_free);
  }
  return uVar6;
}

