// 功能：功能未能确认；可见对 ctime、strchr 的调用。
// rea decompile_all
// name: FUN_0045d7ac
// address: 0x45d7ac
// body: available
// range: 0x45d7ac-0x45dbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045d7ac(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__ptr;
  char *pcVar9;
  tm *__tp;
  undefined8 uVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  char acStack_80 [16];
  uint local_70;
  
  uVar14 = *(uint *)((long)param_1 + 0x24);
  uVar3 = FUN_0045d368(uVar14);
  uVar2 = DAT_004be484;
  uVar3 = uVar3 & 0xff;
  uVar1 = DAT_004be484 & 0x20;
  if (((DAT_004be484 >> 5 & 1) == 0) || ((uVar14 & 0xf000) != 0xa000)) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = (void *)FUN_004096ac(param_1[1]);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = printf("%7llu ",param_1[7]);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    iVar5 = printf("%6lu ",(long)param_1[8] >> 1);
    iVar4 = iVar4 + iVar5;
  }
  if (uVar1 != 0) {
    pcVar9 = (char *)FUN_004812c0(*(undefined4 *)((long)param_1 + 0x24));
    iVar5 = printf("%-10s ",pcVar9);
    iVar6 = printf("%4lu ",(ulong)*(uint *)(param_1 + 9));
    if ((uVar2 >> 7 & 1) == 0) {
      if ((uVar2 & 0x40) == 0) {
        uVar11 = FUN_00482254(*(undefined4 *)((long)param_1 + 0x4c));
        uVar10 = FUN_0048226c(*(undefined4 *)(param_1 + 10));
        iVar7 = printf("%-8.8s %-8.8s ",uVar11,uVar10);
      }
      else {
        pcVar9 = (char *)FUN_0048226c(*(undefined4 *)(param_1 + 10));
        iVar7 = printf("%-8.8s ",pcVar9);
      }
    }
    else if ((uVar2 & 0x40) == 0) {
      iVar7 = printf("%-8u %-8u ",(ulong)*(uint *)((long)param_1 + 0x4c),
                     (ulong)*(uint *)(param_1 + 10));
    }
    else {
      iVar7 = printf("%-8u ",*(uint *)(param_1 + 10));
    }
    if ((*(uint *)((long)param_1 + 0x24) & 0xb000) == 0x2000) {
      iVar8 = printf("%4u, %3u ",*(uint *)((long)param_1 + 0x54),*(uint *)(param_1 + 0xb));
    }
    else {
      uVar11 = param_1[5];
      if ((uVar2 >> 0x19 & 1) == 0) {
        pcVar9 = "%9lu ";
      }
      else {
        uVar11 = FUN_0047d758(uVar11,1,0);
        pcVar9 = "%7s ";
      }
      iVar8 = printf(pcVar9,uVar11);
    }
    iVar8 = iVar8 + iVar7 + iVar5 + iVar6 + iVar4;
    if ((uVar2 >> 0x1c & 1) == 0) {
      pcVar9 = ctime(param_1 + 6);
      if ((DAT_004be078 - param_1[6]) + 899U < 0xf09d43) {
        printf("%.12s ",pcVar9 + 4);
      }
      else {
        pcVar12 = strchr(pcVar9 + 0x14,10);
        *pcVar12 = ' ';
        printf("%.7s%6s",pcVar9 + 4,pcVar9 + 0x14);
      }
      iVar4 = iVar8 + 0xd;
    }
    else {
      __tp = localtime(param_1 + 6);
      strftime(acStack_80,0x1d,"%Y-%m-%d %H:%M:%S %z",__tp);
      iVar4 = printf("%s ",acStack_80);
      iVar4 = iVar4 + iVar8;
    }
  }
  if ((int)DAT_004be068 != 0) {
    uVar15 = (ulong)*(uint *)((long)param_1 + 0x1c);
    if ((*(uint *)((long)param_1 + 0x1c) == 0) &&
       (iVar5 = FUN_004076d0(param_1[1],acStack_80), iVar5 == 0)) {
      uVar15 = (ulong)local_70;
    }
    uVar1 = (uint)uVar15 & 0xf000;
    if ((uVar1 == 0x8000) && ((uVar15 & 0x49) != 0)) {
      uVar13 = 1;
LAB_0045d948:
      if ((uVar15 & 0x49) == 0) goto LAB_0045d954;
      uVar15 = 0x20;
    }
    else {
      uVar13 = (ulong)(byte)(&DAT_004a8dca)[uVar15 >> 0xc & 0xf];
      if (uVar1 == 0x8000) goto LAB_0045d948;
LAB_0045d954:
      uVar15 = (ulong)(byte)(&DAT_004a8ddb)[uVar15 >> 0xc & 0xf];
    }
    printf("\x1b[%u;%um",uVar13,uVar15);
  }
  iVar5 = FUN_0045d614(*param_1);
  iVar4 = iVar4 + iVar5;
  if ((int)DAT_004be068 != 0) {
    printf("\x1b[m");
  }
  if (__ptr == (void *)0x0) goto LAB_0045da80;
  printf(" -> ");
  if (((uVar2 & 0x3000) != 0) || ((int)DAT_004be068 != 0)) {
    uVar15 = (ulong)*(uint *)(param_1 + 4);
    if ((*(uint *)(param_1 + 4) == 0) && (iVar5 = FUN_004076b0(param_1[1],acStack_80), iVar5 == 0))
    {
      uVar15 = (ulong)local_70;
    }
    uVar3 = FUN_0045d368(uVar15);
    uVar3 = uVar3 & 0xff;
    if ((int)DAT_004be068 != 0) {
      uVar1 = (uint)uVar15 & 0xf000;
      if ((uVar1 == 0x8000) && ((uVar15 & 0x49) != 0)) {
        uVar13 = 1;
LAB_0045da24:
        if ((uVar15 & 0x49) == 0) goto LAB_0045da30;
        uVar15 = 0x20;
      }
      else {
        uVar13 = (ulong)(byte)(&DAT_004a8dca)[uVar15 >> 0xc & 0xf];
        if (uVar1 == 0x8000) goto LAB_0045da24;
LAB_0045da30:
        uVar15 = (ulong)(byte)(&DAT_004a8ddb)[uVar15 >> 0xc & 0xf];
      }
      printf("\x1b[%u;%um",uVar13,uVar15);
    }
  }
  iVar5 = FUN_0045d614(__ptr);
  iVar4 = iVar5 + iVar4 + 4;
  free(__ptr);
  if ((int)DAT_004be068 != 0) {
    printf("\x1b[m");
  }
LAB_0045da80:
  if (((uVar2 & 0x3000) != 0) && (uVar3 != 0)) {
    iVar4 = iVar4 + 1;
    putchar_unlocked(uVar3);
  }
  return iVar4;
}

