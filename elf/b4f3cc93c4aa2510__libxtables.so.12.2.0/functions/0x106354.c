// 功能：功能未能确认；可见对 strchr、xtables_malloc 的调用。
// rea decompile_all
// name: xtables_ip6parse_multiple
// address: 0x106354
// body: available
// range: 0x106354-0x106607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xtables_ip6parse_multiple(byte *param_1,long *param_2,long *param_3,uint *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  byte *__s;
  char *pcVar6;
  long lVar7;
  ushort **ppuVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint local_104;
  char acStack_100 [256];
  
  uVar15 = 1;
  __s = param_1;
  while (pcVar6 = strchr((char *)__s,0x2c), pcVar6 != (char *)0x0) {
    uVar15 = (ulong)((int)uVar15 + 1);
    __s = (byte *)(pcVar6 + 1);
  }
  lVar7 = xtables_malloc(uVar15 << 4);
  *param_2 = lVar7;
  lVar7 = xtables_malloc(uVar15 << 4);
  *param_3 = lVar7;
  for (uVar16 = 0; uVar14 = (uint)uVar15, uVar16 < uVar14; uVar16 = uVar16 + 1) {
    ppuVar8 = __ctype_b_loc();
    while (((*ppuVar8)[*param_1] >> 0xd & 1) != 0) {
      param_1 = param_1 + 1;
    }
    pcVar6 = strchr((char *)param_1,0x2c);
    if (pcVar6 == (char *)0x0) goto LAB_00106434;
    uVar9 = (ulong)(uint)((int)pcVar6 - (int)param_1);
    while (0xff < (uint)uVar9) {
      (**(code **)(xt_params + 0x28))(2,"Hostname too long");
LAB_00106434:
      uVar9 = strlen((char *)param_1);
    }
    strncpy(acStack_100,(char *)param_1,uVar9 & 0xffffffff);
    acStack_100[uVar9 & 0xffffffff] = '\0';
    pcVar10 = strrchr(acStack_100,0x2f);
    pcVar11 = pcVar10;
    if (pcVar10 != (char *)0x0) {
      pcVar11 = pcVar10 + 1;
      *pcVar10 = '\0';
    }
    puVar12 = (undefined8 *)FUN_00106150(pcVar11);
    uVar9 = (ulong)uVar16;
    uVar4 = puVar12[1];
    lVar17 = uVar9 * 0x10;
    lVar7 = *param_3;
    *(undefined8 *)(lVar7 + lVar17) = *puVar12;
    ((undefined8 *)(lVar7 + lVar17))[1] = uVar4;
    iVar5 = memcmp((void *)(*param_3 + lVar17),&DAT_0011bc24,0x10);
    if (iVar5 == 0) {
      strcpy(acStack_100,"::");
    }
    puVar12 = (undefined8 *)FUN_00106260(acStack_100,&local_104);
    if (local_104 < 2) {
      lVar7 = *param_2;
      uVar4 = puVar12[1];
      *(undefined8 *)(lVar7 + lVar17) = *puVar12;
      ((undefined8 *)(lVar7 + lVar17))[1] = uVar4;
    }
    else {
      uVar15 = (ulong)(uVar14 + (local_104 - 1));
      lVar7 = xtables_realloc(*param_2,uVar15 << 4);
      *param_2 = lVar7;
      lVar7 = xtables_realloc(*param_3,uVar15 << 4);
      *param_3 = lVar7;
      for (uVar14 = 0; uVar14 < local_104; uVar14 = uVar14 + 1) {
        uVar4 = (puVar12 + (ulong)uVar14 * 2)[1];
        puVar1 = (undefined8 *)(*param_2 + (uVar14 + uVar9) * 0x10);
        *puVar1 = puVar12[(ulong)uVar14 * 2];
        puVar1[1] = uVar4;
      }
      for (uVar14 = 1; uVar14 < local_104; uVar14 = uVar14 + 1) {
        puVar1 = (undefined8 *)(*param_3 + lVar17);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(*param_3 + (uVar9 + uVar14) * 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
      }
      uVar16 = local_104 + (uVar16 - 1);
    }
    uVar14 = (uint)uVar15;
    free(puVar12);
    if (pcVar6 == (char *)0x0) break;
    param_1 = (byte *)(pcVar6 + 1);
  }
  *param_4 = uVar14;
  for (lVar7 = 0; (uint)lVar7 < uVar14; lVar7 = lVar7 + 1) {
    lVar13 = *param_3;
    lVar3 = *param_2 + lVar7 * 0x10;
    lVar17 = 0;
    do {
      *(uint *)(lVar3 + lVar17) =
           *(uint *)(lVar3 + lVar17) & *(uint *)(lVar13 + lVar7 * 0x10 + lVar17);
      lVar17 = lVar17 + 4;
    } while (lVar17 != 0x10);
  }
  return;
}

