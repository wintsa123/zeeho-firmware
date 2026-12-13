// 功能：功能未能确认；可见对 X509V3_parse_list、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_004517d0
// address: 0x4517d0
// body: available
// range: 0x4517d0-0x4518cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004517d0(ulong *param_1,char *param_2,undefined8 *param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  stack_st_CONF_VALUE *psVar4;
  long lVar5;
  ulong uVar6;
  char *__s1;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar8 = 0;
  psVar4 = X509V3_parse_list(param_2);
  uVar9 = 1;
  do {
    iVar3 = OPENSSL_sk_num(psVar4);
    if (iVar3 <= iVar8) {
      OPENSSL_sk_pop_free(psVar4,X509V3_conf_free);
      return uVar9;
    }
    lVar5 = OPENSSL_sk_value(psVar4,iVar8);
    __s1 = *(char **)(lVar5 + 8);
    if (*__s1 == '-') {
      __s1 = __s1 + 1;
      bVar2 = false;
    }
    else {
      if (*__s1 == '+') {
        __s1 = __s1 + 1;
      }
      bVar2 = true;
    }
    for (puVar7 = param_3; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 3) {
      iVar3 = strcasecmp(__s1,(char *)*puVar7);
      if (iVar3 == 0) {
        uVar6 = *param_1 & (puVar7[2] ^ 0xffffffffffffffff);
        *param_1 = uVar6;
        uVar1 = puVar7[1] | uVar6;
        if (!bVar2) {
          uVar1 = uVar6 & (puVar7[1] ^ 0xffffffffffffffff);
        }
        *param_1 = uVar1;
        goto LAB_004518c0;
      }
    }
    uVar9 = 0;
LAB_004518c0:
    iVar8 = iVar8 + 1;
  } while( true );
}

