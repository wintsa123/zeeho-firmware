// 功能：功能未能确认；检查 uVar14 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0012e744
// address: 0x12e744
// body: available
// range: 0x12e744-0x12ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0012e744(byte *param_1,double *param_2,uint param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar6 = param_4 & 0xff;
  *param_2 = 0.0;
  if ((int)uVar6 == 1) {
    bVar15 = false;
    pbVar10 = param_1;
  }
  else {
    lVar11 = (long)(3 - (int)uVar6);
    do {
      uVar14 = (uint)lVar11;
      if ((int)param_3 <= (int)uVar14) break;
      pbVar10 = param_1 + lVar11;
      lVar11 = lVar11 + 2;
    } while (*pbVar10 == 0);
    bVar15 = (int)uVar14 < (int)param_3;
    uVar6 = 2;
    pbVar10 = param_1 + (param_4 & 1);
    param_3 = uVar14 ^ 1;
  }
  param_1 = param_1 + (int)param_3;
  iVar5 = (int)uVar6;
  for (; pbVar10 < param_1; pbVar10 = pbVar10 + iVar5) {
    bVar2 = *pbVar10;
    if (((&DAT_001aa320)[(int)(uint)bVar2] & 1) == 0) {
      if (bVar2 == 0x2d) {
        pbVar10 = pbVar10 + iVar5;
        iVar8 = -1;
      }
      else {
        if (bVar2 == 0x2b) {
          pbVar10 = pbVar10 + iVar5;
        }
        iVar8 = 1;
      }
      iVar4 = 0;
      lVar11 = 0;
      goto LAB_0012e858;
    }
  }
  goto LAB_0012ea84;
LAB_0012e858:
  if (param_1 <= pbVar10) goto LAB_0012ea2c;
  bVar2 = *pbVar10;
  iVar9 = iVar4;
  if (((byte)(&DAT_001aa320)[(int)(uint)bVar2] >> 2 & 1) == 0) {
    iVar7 = 0;
    goto LAB_0012e894;
  }
  if (0xcccccccccccccca < lVar11) {
    goto LAB_0012e884;
  }
  pbVar10 = pbVar10 + iVar5;
  iVar4 = iVar4 + 1;
  lVar11 = (long)(int)(bVar2 - 0x30) + lVar11 * 10;
  goto LAB_0012e858;
LAB_0012ea2c:
  bVar2 = 1;
  iVar3 = 0;
  iVar13 = 1;
  iVar7 = 0;
  goto LAB_0012e9e8;
LAB_0012e894:
  if (bVar2 == 0x2e) {
    while (pbVar10 = pbVar10 + iVar5, pbVar10 < param_1) {
      if (((byte)(&DAT_001aa320)[(int)(uint)*pbVar10] >> 2 & 1) == 0) goto LAB_0012e8d4;
      if (lVar11 < 0xccccccccccccccb) {
        iVar7 = iVar7 + -1;
        lVar11 = (long)(int)(*pbVar10 - 0x30) + lVar11 * 10;
      }
      iVar9 = iVar9 + 1;
    }
    goto LAB_0012e90c;
  }
LAB_0012e8d4:
  iVar4 = iVar9;
  if ((*pbVar10 & 0xdf) == 0x45) {
    pbVar10 = pbVar10 + iVar5;
    if (pbVar10 < param_1) {
      if (*pbVar10 == 0x2d) {
        pbVar10 = pbVar10 + iVar5;
        iVar13 = -1;
      }
      else {
        if (*pbVar10 == 0x2b) {
          pbVar10 = pbVar10 + iVar5;
        }
        iVar13 = 1;
      }
      bVar2 = 0;
      iVar3 = 0;
      while (pbVar10 < param_1) {
        bVar1 = *pbVar10;
        if (((byte)(&DAT_001aa320)[(int)(uint)bVar1] >> 2 & 1) == 0) goto LAB_0012e9d4;
        pbVar10 = pbVar10 + iVar5;
        bVar2 = 1;
        iVar9 = (bVar1 - 0x30) + iVar3 * 10;
        if (9999 < iVar3) {
          iVar9 = 10000;
        }
        iVar3 = iVar9;
      }
      goto LAB_0012e9e8;
    }
    bVar2 = 0;
    goto LAB_0012e910;
  }
  bVar2 = 1;
  iVar3 = 0;
  iVar13 = 1;
LAB_0012e9d4:
  while ((pbVar10 < param_1 && (((&DAT_001aa320)[*pbVar10] & 1) != 0))) {
    pbVar10 = pbVar10 + uVar6;
  }
  goto LAB_0012e9e8;
  while( true ) {
    pbVar10 = pbVar10 + iVar5;
    iVar9 = iVar9 + 1;
    iVar7 = iVar9 - iVar4;
    if (param_1 <= pbVar10) break;
LAB_0012e884:
    bVar2 = *pbVar10;
    iVar7 = iVar9 - iVar4;
    if (((byte)(&DAT_001aa320)[(int)(uint)bVar2] >> 2 & 1) == 0) goto LAB_0012e894;
  }
LAB_0012e90c:
  bVar2 = 1;
LAB_0012e910:
  iVar3 = 0;
  iVar13 = 1;
  iVar4 = iVar9;
LAB_0012e9e8:
  uVar14 = iVar7 + iVar13 * iVar3;
  if ((int)uVar14 < 0) {
    uVar14 = -uVar14;
    iVar5 = -1;
  }
  else {
    iVar5 = 1;
  }
  if (lVar11 == 0) {
    dVar16 = 0.0;
    if (iVar8 == -1) {
      dVar16 = -0.0;
    }
    goto LAB_0012ea68;
  }
  for (; uVar14 != 0; uVar14 = uVar14 - 1) {
    if (iVar5 == 1) {
      if (0xccccccccccccccb < lVar11) goto LAB_0012ebd0;
      lVar12 = lVar11 * 10;
    }
    else {
      lVar12 = lVar11 / 10;
      if (lVar11 % 10 != 0) {
LAB_0012ebd0:
        if (iVar8 != -1) goto LAB_0012ebd8;
        goto LAB_0012ea1c;
      }
    }
    lVar11 = lVar12;
  }
  if (iVar8 == -1) {
LAB_0012ea1c:
    lVar11 = -lVar11;
    if (uVar14 == 0) goto LAB_0012ea24;
LAB_0012ebd8:
    if ((int)uVar14 < 0x134) {
      uVar18 = 0;
      uVar19 = 0;
      while( true ) {
        if ((uVar14 & 1) != 0) {
          uVar18 = FUN_001a7f38(uVar18,uVar19);
        }
        uVar14 = (int)uVar14 >> 1;
        if (uVar14 == 0) break;
        uVar19 = FUN_001a7f38(uVar19,uVar19);
      }
      uVar19 = FUN_001a9490(lVar11);
      if (iVar5 == -1) {
        FUN_001a72d8(uVar19,uVar18);
      }
      else {
        FUN_001a7f38(uVar18,uVar19);
      }
      dVar16 = (double)FUN_001a9668();
    }
    else {
      if ((int)uVar14 < 0x156) {
        uVar14 = uVar14 - 0x134;
        uVar18 = 0;
        uVar19 = 0;
        while( true ) {
          if ((uVar14 & 1) != 0) {
            uVar18 = FUN_001a7f38(uVar18,uVar19);
          }
          uVar14 = (int)uVar14 >> 1;
          if (uVar14 == 0) break;
          uVar19 = FUN_001a7f38(uVar19,uVar19);
        }
        uVar19 = FUN_001a9490(lVar11);
        if (iVar5 == -1) {
          FUN_001a72d8(uVar19,uVar18);
          dVar16 = (double)FUN_001a9668();
          dVar16 = dVar16 / 1e+308;
          goto LAB_0012ea68;
        }
        FUN_001a7f38(uVar18,uVar19);
        dVar17 = (double)FUN_001a9668();
        dVar16 = 1e+308;
      }
      else {
        dVar17 = (double)lVar11;
        if (iVar5 == -1) {
          dVar16 = 0.0;
        }
        else {
          dVar16 = INFINITY;
        }
      }
      dVar16 = dVar16 * dVar17;
    }
  }
  else {
LAB_0012ea24:
    dVar16 = (double)lVar11;
  }
LAB_0012ea68:
  *param_2 = dVar16;
  if ((iVar4 < 1 || pbVar10 != param_1) || (bVar2 = (bVar15 ^ 1U) & bVar2, bVar2 == 0)) {
LAB_0012ea84:
    bVar2 = 0;
  }
  return bVar2;
}

