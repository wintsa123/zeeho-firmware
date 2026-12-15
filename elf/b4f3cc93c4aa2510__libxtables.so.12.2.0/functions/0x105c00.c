// 功能：功能未能确认；可见对 strchr、xtables_malloc 的调用。
// rea decompile_all
// name: xtables_ipparse_multiple
// address: 0x105c00
// body: available
// range: 0x105c00-0x105e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xtables_ipparse_multiple(byte *param_1,long *param_2,long *param_3,uint *param_4)

{
  byte *__s;
  char *pcVar1;
  long lVar2;
  ushort **ppuVar3;
  ulong uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  undefined4 *local_120;
  uint local_104;
  char acStack_100 [256];
  
  uVar9 = 1;
  __s = param_1;
  while (pcVar1 = strchr((char *)__s,0x2c), pcVar1 != (char *)0x0) {
    uVar9 = (ulong)((int)uVar9 + 1);
    __s = (byte *)(pcVar1 + 1);
  }
  lVar2 = xtables_malloc(uVar9 << 2);
  *param_2 = lVar2;
  lVar2 = xtables_malloc(uVar9 << 2);
  *param_3 = lVar2;
  local_120 = &DAT_0011b798;
  for (uVar10 = 0; uVar8 = (uint)uVar9, uVar10 < uVar8; uVar10 = uVar10 + 1) {
    ppuVar3 = __ctype_b_loc();
    while (((*ppuVar3)[*param_1] >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
    }
    pcVar1 = strchr((char *)param_1,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_00105ce4;
    uVar4 = (ulong)(uint)((int)pcVar1 - (int)param_1);
    while (0xff < (uint)uVar4) {
      (**(code **)(xt_params + 0x28))(2,"Hostname too long");
LAB_00105ce4:
      uVar4 = strlen((char *)param_1);
    }
    strncpy(acStack_100,(char *)param_1,uVar4 & 0xffffffff);
    acStack_100[uVar4 & 0xffffffff] = '\0';
    pcVar5 = strrchr(acStack_100,0x2f);
    if (pcVar5 == (char *)0x0) {
      DAT_0011b798 = 0xffffffff;
      puVar6 = local_120;
    }
    else {
      *pcVar5 = '\0';
      puVar6 = (undefined4 *)FUN_00105b44(pcVar5 + 1);
    }
    uVar4 = (ulong)uVar10;
    lVar2 = uVar4 * 4;
    *(undefined4 *)(*param_3 + lVar2) = *puVar6;
    if (*(int *)(*param_3 + lVar2) == 0) {
      strcpy(acStack_100,"0.0.0.0");
    }
    puVar6 = (undefined4 *)FUN_00105a1c(acStack_100,&local_104);
    if (local_104 < 2) {
      *(undefined4 *)(*param_2 + lVar2) = *puVar6;
    }
    else {
      uVar9 = (ulong)(uVar8 + (local_104 - 1));
      lVar7 = xtables_realloc(*param_2,uVar9 << 2);
      *param_2 = lVar7;
      lVar7 = xtables_realloc(*param_3,uVar9 << 2);
      *param_3 = lVar7;
      for (uVar8 = 0; uVar8 < local_104; uVar8 = uVar8 + 1) {
        *(undefined4 *)(*param_2 + (uVar8 + uVar4) * 4) = puVar6[uVar8];
      }
      for (uVar8 = 1; uVar8 < local_104; uVar8 = uVar8 + 1) {
        *(undefined4 *)(*param_3 + (uVar4 + uVar8) * 4) = *(undefined4 *)(*param_3 + lVar2);
      }
      uVar10 = local_104 + (uVar10 - 1);
    }
    uVar8 = (uint)uVar9;
    free(puVar6);
    if (pcVar1 == (char *)0x0) break;
    param_1 = (byte *)(pcVar1 + 1);
  }
  *param_4 = uVar8;
  for (lVar2 = 0; (uint)lVar2 < uVar8; lVar2 = lVar2 + 1) {
    lVar7 = lVar2 * 4;
    *(uint *)(*param_2 + lVar7) = *(uint *)(*param_2 + lVar7) & *(uint *)(*param_3 + lVar7);
  }
  return;
}

