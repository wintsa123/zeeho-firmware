// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00146950
// address: 0x146950
// body: available
// range: 0x146950-0x146e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00146950(undefined8 *param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  uint *puVar13;
  ulong uVar14;
  int *piVar15;
  uint uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  long extraout_x8;
  ulong uVar21;
  int *piVar22;
  int *extraout_x9;
  undefined8 uVar23;
  undefined8 extraout_x10;
  int extraout_w11;
  ulong uVar24;
  ulong extraout_x12;
  undefined1 extraout_w13;
  undefined1 extraout_w14;
  int extraout_w15;
  undefined8 uVar25;
  undefined8 extraout_x18;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  ulong *puVar29;
  bool bVar30;
  ulong uVar31;
  uint *puVar32;
  int local_4;
  
  puVar29 = (ulong *)param_1[3];
  iVar28 = 0;
  puVar1 = *(undefined8 **)*param_1;
  lVar19 = ((undefined8 *)*param_1)[1];
  lVar2 = param_1[1];
  puVar13 = (uint *)param_1[2];
  bVar3 = (byte)puVar29[2];
  lVar11 = *(long *)(lVar2 + 0x20);
  for (iVar9 = 0; iVar9 < *(int *)(lVar2 + 0x14); iVar9 = iVar9 + 1) {
    if (((*(int *)(lVar11 + 0x1c) == *(int *)(lVar19 + (ulong)bVar3 * 0x70 + 0x48)) &&
        ((param_3 & *(ulong *)(lVar11 + 0x30)) == 0)) &&
       ((*(ushort *)(lVar11 + 0x14) & 0xf7ff) != 0)) {
      iVar28 = iVar28 + 1;
    }
    lVar11 = lVar11 + 0x40;
  }
  if (puVar13 != (uint *)0x0) {
    lVar11 = 0;
    do {
      uVar8 = (uint)lVar11;
      if ((int)*puVar13 <= (int)uVar8) {
        if (*puVar13 != uVar8) {
          uVar8 = 0;
        }
        uVar31 = (ulong)uVar8;
        goto LAB_001469e0;
      }
      lVar5 = lVar11 * 8;
    } while ((**(char **)(puVar13 + lVar5 + 2) == -0x62) &&
            (lVar11 = lVar11 + 1,
            *(int *)(*(char **)(puVar13 + lVar5 + 2) + 0x2c) ==
            *(int *)(lVar19 + (long)(int)(uint)bVar3 * 0x70 + 0x48)));
  }
  uVar31 = 0;
LAB_001469e0:
  uVar27 = -(uVar31 >> 0x1f) & 0xfffffff800000000 | uVar31 << 3;
  piVar12 = (int *)FUN_0012584c(*puVar1,(long)iVar28 * 0x14 + 0x70 + uVar27);
  if (piVar12 == (int *)0x0) {
    FUN_001454c0(puVar1,"out of memory");
  }
  else {
    piVar22 = piVar12 + 0x1c;
    uVar23 = 0xc;
    uVar24 = (ulong)*(uint *)(lVar2 + 0x14);
    iVar9 = 0;
    piVar15 = piVar22 + (long)iVar28 * 3;
    plVar18 = *(long **)(lVar2 + 0x20);
    lVar19 = lVar19 + (long)(int)(uint)bVar3 * 0x70;
    *piVar12 = iVar28;
    *(int **)(piVar12 + 2) = piVar22;
    piVar12[4] = (int)uVar31;
    uVar25 = 0x48;
    *(int **)(piVar12 + 6) = piVar15;
    *(ulong *)(piVar12 + 8) = (long)piVar15 + uVar27;
    uVar20 = 0x47;
    *(long *)(piVar12 + 0x18) = lVar2;
    *(undefined8 **)(piVar12 + 0x1a) = puVar1;
    uVar26 = 0;
    for (uVar8 = 0; (int)uVar8 < (int)uVar24; uVar8 = uVar8 + 1) {
      if (((*(int *)((long)plVar18 + 0x1c) == *(int *)(lVar19 + 0x48)) &&
          ((param_3 & plVar18[6]) == 0)) &&
         ((uVar4 = *(ushort *)((long)plVar18 + 0x14), (uVar4 & 0xf7ff) != 0 &&
          ((((*(byte *)(lVar19 + 0x44) >> 3 & 1) == 0 || ((*(uint *)(*plVar18 + 4) & 1) != 0)) ||
           ((uVar4 & 0x180) == 0)))))) {
        lVar11 = (long)iVar9 * (long)(int)uVar23;
        uVar16 = uVar4 & 0x1fff;
        *(int *)((long)piVar22 + lVar11) = (int)plVar18[5];
        *(uint *)((long)piVar22 + lVar11 + 8) = uVar8;
        if (uVar16 == 1) {
          uVar16 = 2;
LAB_00146c00:
          if ((uVar16 & 0x180) != 0) {
            uVar7 = (undefined1)uVar20;
            if (uVar16 != 0x100) {
              uVar7 = (undefined1)uVar25;
            }
            goto LAB_00146be8;
          }
          *(char *)((long)piVar22 + lVar11 + 4) = (char)uVar16;
          if ((uVar16 & 0x3c) != 0) {
            iVar10 = FUN_0011524c(*(undefined8 *)(*plVar18 + 0x18));
            piVar22 = extraout_x9;
            uVar23 = extraout_x10;
            uVar24 = extraout_x12;
            uVar25 = extraout_x18;
            iVar9 = extraout_w11;
            if (iVar10 != 0) {
              if ((int)uVar8 < 0x10) {
                uVar26 = extraout_w15 << (ulong)(uVar8 & 0x1f) & 0xffffU | uVar26;
              }
              if (uVar16 == 0x10) {
                *(undefined1 *)(extraout_x8 + 4) = extraout_w14;
              }
              else if (uVar16 == 4) {
                *(undefined1 *)(extraout_x8 + 4) = extraout_w13;
              }
            }
          }
        }
        else {
          if (uVar16 != 0x40) goto LAB_00146c00;
          uVar7 = *(undefined1 *)((long)plVar18 + 0x17);
LAB_00146be8:
          *(undefined1 *)((long)piVar22 + lVar11 + 4) = uVar7;
        }
        iVar9 = iVar9 + 1;
      }
      plVar18 = plVar18 + 8;
    }
    puVar13 = puVar13 + 2;
    puVar32 = puVar13 + (long)(int)uVar31 * 8;
    for (; puVar32 != puVar13; puVar13 = puVar13 + 8) {
      *piVar15 = (int)*(short *)(*(long *)puVar13 + 0x30);
      *(char *)(piVar15 + 1) = (char)puVar13[6];
      piVar15 = piVar15 + 2;
    }
    *(undefined4 *)(puVar29 + 5) = 0x400;
    *(undefined2 *)((long)puVar29 + 0x12) = 0;
    *(undefined1 *)((long)puVar29 + 0x1c) = 0;
    uVar23 = *puVar1;
    *(undefined2 *)((long)puVar29 + 0x2c) = 0;
    iVar9 = FUN_00127f68(uVar23,puVar29,iVar28);
    if (iVar9 == 0) {
      iVar9 = FUN_00146598(param_1,param_2,0xffffffffffffffff,0,piVar12,uVar26,&local_4);
      if (iVar9 == 0) {
        uVar27 = *puVar29;
        uVar31 = ~param_2;
        if ((uVar31 & uVar27) != 0) {
          if (local_4 == 0) {
            bVar6 = false;
            uVar24 = 0;
            iVar9 = 0;
          }
          else {
            iVar9 = FUN_00146598(param_1,param_2,0xffffffffffffffff,1,piVar12,uVar26,&local_4);
            uVar24 = uVar31 & *puVar29;
            bVar6 = uVar24 == 0;
          }
          uVar17 = 0;
          bVar30 = bVar6;
          while (iVar9 == 0) {
            lVar11 = 0;
            uVar21 = 0xffffffffffffffff;
            while ((int)lVar11 < iVar28) {
              lVar19 = lVar11 * 0xc;
              lVar11 = lVar11 + 1;
              uVar14 = uVar31 & *(ulong *)(*(long *)(lVar2 + 0x20) +
                                           (long)*(int *)(*(long *)(piVar12 + 2) + lVar19 + 8) *
                                           0x40 + 0x30);
              if (uVar14 <= uVar17 || uVar21 <= uVar14) {
                uVar14 = uVar21;
              }
              uVar21 = uVar14;
            }
            if (uVar21 == 0xffffffffffffffff) break;
            if ((uVar21 != (uVar31 & uVar27) && uVar21 != uVar24) &&
               (iVar9 = FUN_00146598(param_1,param_2,uVar21 | param_2,0,piVar12,uVar26,&local_4),
               *puVar29 == param_2)) {
              if (local_4 == 0) {
                bVar30 = true;
              }
              bVar6 = true;
            }
            uVar17 = uVar21;
          }
          if ((iVar9 == 0 && !bVar6) &&
             (iVar9 = FUN_00146598(param_1,param_2,param_2,0,piVar12,uVar26,&local_4), local_4 == 0)
             ) {
            bVar30 = true;
          }
          if (iVar9 == 0 && !bVar30) {
            iVar9 = FUN_00146598(param_1,param_2,param_2,1,piVar12,uVar26,&local_4);
          }
        }
      }
      if (piVar12[0xe] != 0) {
        sqlite3_free(*(undefined8 *)(piVar12 + 0xc));
      }
      FUN_001269a0(*puVar1,piVar12);
      return iVar9;
    }
    FUN_001269e8(*puVar1,piVar12);
  }
  return 7;
}

