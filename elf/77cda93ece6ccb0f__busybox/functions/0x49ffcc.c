// 功能：功能未能确认；根据 *(byte *)(param_2 + 0xce) & 7 分派处理分支。
// rea decompile_all
// name: FUN_0049ffcc
// address: 0x49ffcc
// body: available
// range: 0x49ffcc-0x49ffcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049ffcc(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long *plVar12;
  long *plVar13;
  char cVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  uint *puVar20;
  long lStack_8;
  
  FUN_00401980(param_2,0,0x680);
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  if (*(long *)(param_1 + 0x318) == 0) {
    return 5;
  }
  puVar6 = (uint *)FUN_004a3718(*(long *)(param_1 + 0x318) -
                                (ulong)(-1 < *(long *)(param_1 + 0x340)),param_1 + 0x328);
  if (puVar6 == (uint *)0x0) {
    if (**(int **)(param_1 + 0x318) != -0x2d7fee98) {
      return 5;
    }
    if ((*(int **)(param_1 + 0x318))[1] != -0x2bffffff) {
      return 5;
    }
    lVar18 = *(long *)(param_1 + 0x310);
    lVar2 = lVar18 + 0x130;
    *(undefined4 *)(param_2 + 200) = 1;
    lVar7 = 8;
    param_2[0xc5] = 0x130;
    param_2[0xc6] = 0x1f;
    plVar12 = param_2;
    do {
      *(undefined4 *)(plVar12 + 1) = 1;
      plVar13 = plVar12 + 2;
      *plVar12 = lVar7;
      lVar7 = lVar7 + 8;
      plVar12 = plVar13;
    } while (plVar13 != param_2 + 0x3e);
    iVar5 = *(int *)(lVar18 + 0x250);
    piVar16 = (int *)(lVar18 + 0x250);
    if (iVar5 != 0) {
      do {
        if (iVar5 == 0x46508001) {
          plVar12 = param_2 + 0x80;
          do {
            *(undefined4 *)(plVar12 + 1) = 1;
            plVar13 = plVar12 + 2;
            *plVar12 = (long)piVar16 + (long)plVar12 + ((-0x3f0 - lVar2) - (long)param_2);
            plVar12 = plVar13;
          } while (param_2 + 0xc0 != plVar13);
        }
        piVar16 = (int *)((long)piVar16 + (ulong)(uint)piVar16[1]);
        iVar5 = *piVar16;
      } while (iVar5 != 0);
    }
    param_2[0x3e] = (lVar18 + 0x230) - lVar2;
    *(undefined1 *)((long)param_2 + 0x673) = 1;
    *(undefined4 *)(param_2 + 0x3f) = 1;
    lVar7 = *(long *)(lVar18 + 0x238);
    param_2[0xcd] = 0x60;
    *(undefined4 *)(param_2 + 0xc1) = 4;
    param_2[0xc0] = lVar7 - lVar2;
    return 0;
  }
  puVar20 = (uint *)((long)puVar6 + (4 - (long)(int)puVar6[1]));
  pcVar19 = (char *)((long)puVar20 + 9);
  param_2[0xc9] = *(long *)(param_1 + 0x338);
  lVar7 = FUN_00401240(pcVar19);
  pbVar8 = (byte *)(pcVar19 + lVar7 + 1);
  pbVar9 = pbVar8;
  if ((*(char *)((long)puVar20 + 9) == 'e') && (*(char *)((long)puVar20 + 10) == 'h')) {
    pbVar9 = pbVar8 + 8;
    pcVar19 = (char *)((long)puVar20 + 0xb);
    param_2[0xcf] = *(long *)pbVar8;
  }
  if (3 < (byte)puVar20[2]) {
    if (*pbVar9 != 8) {
      return 3;
    }
    if (pbVar9[1] != 0) {
      return 3;
    }
    pbVar9 = pbVar9 + 2;
  }
  uVar17 = 0;
  uVar15 = 0;
  do {
    pbVar8 = pbVar9 + 1;
    bVar3 = *pbVar9;
    uVar4 = uVar15 & 0x3f;
    uVar15 = (ulong)((int)uVar15 + 7);
    uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar4;
    pbVar9 = pbVar8;
  } while ((char)bVar3 < '\0');
  param_2[0xcc] = uVar17;
  uVar15 = 0;
  uVar17 = 0;
  do {
    pbVar9 = pbVar8;
    pbVar8 = pbVar9 + 1;
    bVar3 = *pbVar9;
    uVar4 = uVar15 & 0x3f;
    uVar1 = (int)uVar15 + 7;
    uVar15 = (ulong)uVar1;
    uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar4;
  } while ((char)bVar3 < '\0');
  if ((uVar1 < 0x40) && ((bVar3 >> 6 & 1) != 0)) {
    param_2[0xcb] = uVar17 | -1L << (uVar15 & 0x3f);
    if ((char)puVar20[2] != '\x01') goto LAB_004a00d8;
LAB_004a0274:
    pbVar9 = pbVar9 + 2;
    param_2[0xcd] = (ulong)*pbVar8;
    *(undefined1 *)((long)param_2 + 0x671) = 0xff;
    cVar14 = *pcVar19;
  }
  else {
    param_2[0xcb] = uVar17;
    if ((char)puVar20[2] == '\x01') goto LAB_004a0274;
LAB_004a00d8:
    uVar17 = 0;
    uVar15 = 0;
    do {
      pbVar9 = pbVar8 + 1;
      bVar3 = *pbVar8;
      uVar4 = uVar15 & 0x3f;
      uVar15 = (ulong)((int)uVar15 + 7);
      uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar4;
      pbVar8 = pbVar9;
    } while ((char)bVar3 < '\0');
    param_2[0xcd] = uVar17;
    *(undefined1 *)((long)param_2 + 0x671) = 0xff;
    cVar14 = *pcVar19;
  }
  pbVar8 = (byte *)0x0;
  if (cVar14 == 'z') {
    uVar17 = 0;
    uVar15 = 0;
    pbVar8 = pbVar9;
    do {
      pbVar9 = pbVar8 + 1;
      bVar3 = *pbVar8;
      uVar4 = uVar15 & 0x3f;
      uVar15 = (ulong)((int)uVar15 + 7);
      uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar4;
      pbVar8 = pbVar9;
    } while ((char)bVar3 < '\0');
    pcVar19 = pcVar19 + 1;
    pbVar8 = pbVar9 + uVar17;
    *(undefined1 *)((long)param_2 + 0x672) = 1;
    cVar14 = *pcVar19;
  }
  while (cVar14 != '\0') {
    pcVar19 = pcVar19 + 1;
    if (cVar14 == 'L') {
      bVar3 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *(byte *)((long)param_2 + 0x671) = bVar3;
      cVar14 = *pcVar19;
    }
    else if (cVar14 == 'R') {
      bVar3 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *(byte *)(param_2 + 0xce) = bVar3;
      cVar14 = *pcVar19;
    }
    else if (cVar14 == 'P') {
      bVar3 = *pbVar9;
      uVar10 = FUN_0049f640(bVar3,param_1);
      pbVar9 = (byte *)FUN_0049f510(bVar3,uVar10,pbVar9 + 1,&lStack_8);
      param_2[0xca] = lStack_8;
      cVar14 = *pcVar19;
    }
    else {
      if (cVar14 != 'S') goto LAB_004a0234;
      *(undefined1 *)((long)param_2 + 0x673) = 1;
      cVar14 = *pcVar19;
    }
  }
  if (pbVar8 == (byte *)0x0) {
    pbVar8 = pbVar9;
LAB_004a0234:
    if (pbVar8 == (byte *)0x0) {
      return 3;
    }
  }
  FUN_0049f6c8(pbVar8,(long)puVar20 + (ulong)*puVar20 + 4,param_1,param_2);
  if (*(byte *)(param_2 + 0xce) == 0xff) {
    lVar7 = 8;
  }
  else {
    switch(*(byte *)(param_2 + 0xce) & 7) {
    case 0:
    case 4:
      lVar7 = 0x18;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    case 2:
      lVar7 = 0xc;
      break;
    case 3:
      lVar7 = 0x10;
    }
  }
  pbVar9 = (byte *)((long)puVar6 + lVar7);
  if (*(char *)((long)param_2 + 0x672) == '\0') {
    cVar14 = *(char *)((long)param_2 + 0x671);
    pbVar8 = (byte *)0x0;
    if (cVar14 == -1) goto LAB_004a0330;
LAB_004a03b0:
    uVar10 = FUN_0049f640(cVar14,param_1);
    pbVar11 = (byte *)FUN_0049f510(cVar14,uVar10,pbVar9,&lStack_8);
    *(long *)(param_1 + 800) = lStack_8;
  }
  else {
    uVar17 = 0;
    uVar15 = 0;
    pbVar8 = pbVar9;
    do {
      pbVar9 = pbVar8 + 1;
      bVar3 = *pbVar8;
      uVar4 = uVar15 & 0x3f;
      uVar15 = (ulong)((int)uVar15 + 7);
      uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar4;
      pbVar8 = pbVar9;
    } while ((char)bVar3 < '\0');
    cVar14 = *(char *)((long)param_2 + 0x671);
    pbVar8 = pbVar9 + uVar17;
    pbVar11 = pbVar9;
    if (cVar14 != -1) goto LAB_004a03b0;
  }
  pbVar9 = pbVar8;
  if (pbVar8 == (byte *)0x0) {
    pbVar9 = pbVar11;
  }
LAB_004a0330:
  FUN_0049f6c8(pbVar9,(long)puVar6 + (ulong)*puVar6 + 4,param_1,param_2);
  return 0;
}

