// 功能：功能未能确认；可见将 1 写入 puVar23 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0014cfa8
// address: 0x14cfa8
// body: available
// range: 0x14cfa8-0x14d583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014cfa8(long *param_1,ulong param_2)

{
  short *psVar1;
  ulong uVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  undefined4 uVar15;
  long lVar16;
  long lVar17;
  short sVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  undefined8 *puVar24;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined8 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 **local_78;
  undefined8 local_70;
  undefined2 *local_68;
  undefined2 *local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 uStack_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 uStack_10;
  undefined1 uStack_e;
  undefined5 uStack_d;
  undefined8 uStack_8;
  
  puVar22 = (undefined8 *)*param_1;
  puVar23 = (ulong *)param_1[3];
  local_ba = 0xffff;
  lVar20 = puVar22[1] + 8 + (ulong)(byte)puVar23[2] * 0x70;
  lVar11 = param_1[1];
  puVar24 = *(undefined8 **)(lVar20 + 0x68);
  lVar21 = *(long *)(lVar20 + 0x20);
  if (puVar24 == (undefined8 *)0x0) {
    if ((*(uint *)(lVar21 + 0x40) >> 5 & 1) == 0) {
      local_70 = 0;
      local_68 = &local_ba;
      local_60 = &local_b8;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      puVar24 = &local_70;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      uStack_d = 0;
      uStack_8 = 0;
      local_12 = 1;
      uStack_10 = 1;
      uStack_e = 5;
      local_b6 = 0;
      local_14 = *(undefined2 *)(lVar21 + 0x4a);
      local_b8 = *(undefined2 *)(lVar21 + 0x48);
      if ((*(byte *)(lVar20 + 0x3d) & 1) == 0) {
        local_48 = *(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x10);
      }
      local_58 = lVar21;
    }
    else {
      puVar24 = *(undefined8 **)(lVar21 + 0x10);
    }
  }
  sVar18 = *(short *)(lVar21 + 0x48);
  sVar7 = FUN_00123288((int)sVar18);
  if ((((param_1[4] == 0) && ((*(ushort *)(puVar22 + 8) >> 5 & 1) == 0)) &&
      ((*(uint *)(*(long *)*puVar22 + 0x30) >> 0xf & 1) != 0)) &&
     (((*(long *)(lVar20 + 0x68) == 0 && ((*(byte *)(lVar20 + 0x3d) & 1) == 0)) &&
      (((*(uint *)(lVar21 + 0x40) >> 5 & 1) == 0 && ((*(byte *)(lVar20 + 0x3d) & 0x28) == 0)))))) {
    sVar18 = sVar7 + sVar18;
    uVar14 = *(ulong *)(lVar11 + 0x20);
    uVar2 = uVar14 + (long)*(int *)(lVar11 + 0x14) * 0x40;
    iVar9 = 0;
    for (; iVar9 == 0 && uVar14 < uVar2; uVar14 = uVar14 + 0x40) {
      if (((*(ulong *)(uVar14 + 0x30) & puVar23[1]) == 0) &&
         (iVar9 = FUN_0012bf54(uVar14,lVar20,0), iVar9 != 0)) {
        *(undefined2 *)(puVar23 + 3) = 1;
        *(undefined4 *)((long)puVar23 + 0x2c) = 1;
        puVar23[4] = 0;
        *(ulong *)puVar23[7] = uVar14;
        lVar16 = *(long *)(lVar21 + 0x18);
        *(short *)((long)puVar23 + 0x12) = sVar18;
        if ((lVar16 == 0) && ((*(uint *)(lVar21 + 0x40) >> 1 & 1) == 0)) {
          *(short *)((long)puVar23 + 0x12) = sVar18 + 0x1c;
        }
        else {
          *(short *)((long)puVar23 + 0x12) = sVar18 + -10;
        }
        if (*(short *)((long)puVar23 + 0x12) < 0) {
          *(undefined2 *)((long)puVar23 + 0x12) = 0;
        }
        *(undefined2 *)((long)puVar23 + 0x16) = 0x2b;
        uVar8 = FUN_0011cfe0((int)sVar7);
        *(undefined2 *)((long)puVar23 + 0x14) = uVar8;
        *(undefined4 *)(puVar23 + 5) = 0x4000;
        *puVar23 = *(ulong *)(uVar14 + 0x30) | param_2;
        iVar9 = FUN_00127ff8(param_1,puVar23);
      }
      else {
        iVar9 = 0;
      }
    }
  }
  else {
    iVar9 = 0;
  }
  bVar6 = 1;
  do {
    if (iVar9 != 0 || puVar24 == (undefined8 *)0x0) {
      return;
    }
    if (((puVar24[9] == 0) ||
        (iVar9 = FUN_0014cedc(*(undefined4 *)(lVar20 + 0x40),lVar11), iVar9 != 0)) &&
       ((*(byte *)((long)puVar24 + 100) & 1) == 0)) {
      sVar18 = *(short *)puVar24[2];
      *(undefined1 *)((long)puVar23 + 0x11) = 0;
      *(undefined4 *)((long)puVar23 + 0x2c) = 0;
      *puVar23 = param_2;
      bVar3 = *(byte *)((long)puVar24 + 99);
      *(undefined2 *)((long)puVar23 + 0x12) = 0;
      *(short *)((long)puVar23 + 0x16) = sVar18;
      *(undefined4 *)(puVar23 + 3) = 0;
      *(undefined2 *)((long)puVar23 + 0x1c) = 0;
      puVar23[4] = (ulong)puVar24;
      if (((bVar3 >> 2 & 1) == 0) && (piVar19 = *(int **)(*param_1 + 0x10), piVar19 != (int *)0x0))
      {
        iVar9 = *(int *)(lVar20 + 0x40);
        for (lVar16 = 0; (int)lVar16 < *piVar19; lVar16 = lVar16 + 1) {
          pcVar12 = (char *)FUN_001151e4(*(undefined8 *)(piVar19 + lVar16 * 8 + 2));
          if ((*pcVar12 == -0x62) && (iVar9 == *(int *)(pcVar12 + 0x2c))) {
            if (*(short *)(pcVar12 + 0x30) < 0) {
LAB_0014d354:
              bVar5 = true;
              goto LAB_0014d24c;
            }
            lVar13 = 0;
            while ((ulong)*(ushort *)((long)puVar24 + 0x5e) * 2 != lVar13) {
              psVar1 = (short *)(puVar24[1] + lVar13);
              lVar13 = lVar13 + 2;
              if (*(short *)(pcVar12 + 0x30) == *psVar1) goto LAB_0014d354;
            }
          }
          else {
            lVar13 = puVar24[10];
            if (lVar13 != 0) {
              for (lVar17 = 0; (int)lVar17 < (int)(uint)*(ushort *)((long)puVar24 + 0x5e);
                  lVar17 = lVar17 + 1) {
                if ((*(short *)(puVar24[1] + lVar17 * 2) == -2) &&
                   (iVar10 = FUN_0014b3e0(pcVar12,*(undefined8 *)(lVar13 + lVar17 * 0x20 + 8),iVar9)
                   , iVar10 == 0)) goto LAB_0014d354;
              }
            }
          }
        }
      }
      bVar5 = false;
LAB_0014d24c:
      if (*(int *)(puVar24 + 0xb) < 1) {
        bVar3 = 0;
        if (bVar5) {
          bVar3 = bVar6;
        }
        *(byte *)((long)puVar23 + 0x11) = bVar3;
        sVar7 = sVar18 + 0x10;
        *(undefined4 *)(puVar23 + 5) = 0x100;
LAB_0014d270:
        *(short *)((long)puVar23 + 0x14) = sVar7;
LAB_0014d274:
        FUN_0011e500(lVar11,puVar23,(int)sVar18);
        iVar9 = FUN_00127ff8(param_1,puVar23);
        *(short *)((long)puVar23 + 0x16) = sVar18;
        if (iVar9 != 0) {
          return;
        }
      }
      else {
        bVar3 = *(byte *)((long)puVar24 + 99);
        if ((bVar3 >> 5 & 1) == 0) {
          uVar14 = *(ulong *)(lVar20 + 0x58) & puVar24[0xd];
          uVar15 = 0x200;
          if (uVar14 == 0) {
            uVar15 = 0x240;
          }
          *(undefined4 *)(puVar23 + 5) = uVar15;
        }
        else {
          *(undefined4 *)(puVar23 + 5) = 0x240;
          uVar14 = 0;
        }
        if (bVar5) {
          bVar3 = bVar6 & 1;
LAB_0014d480:
          *(byte *)((long)puVar23 + 0x11) = bVar3;
          sVar7 = 0;
          if (*(short *)(lVar21 + 0x4a) != 0) {
            sVar7 = (short)((*(short *)((long)puVar24 + 0x5c) * 0xf) /
                           (int)*(short *)(lVar21 + 0x4a));
          }
          *(short *)((long)puVar23 + 0x14) = sVar7 + sVar18 + 1;
          if (uVar14 != 0) {
            sVar7 = sVar18 + 0x10;
            uVar15 = *(undefined4 *)(lVar20 + 0x40);
            for (lVar16 = 0; (int)lVar16 < *(int *)((long)puVar22 + 0x7c); lVar16 = lVar16 + 1) {
              lVar13 = puVar22[0x11] + lVar16 * 0x40;
              local_a0 = 0;
              local_90 = 0;
              uStack_88 = 0;
              local_80 = 0;
              local_98 = &LAB_0011ea48;
              local_b0 = puVar24;
              local_a8 = uVar15;
              local_78 = &local_b0;
              FUN_0011dfcc(&local_a0,*(undefined8 *)(puVar22[0x11] + lVar16 * 0x40));
              if (local_80._4_1_ != '\0') break;
              sVar4 = *(short *)(lVar13 + 0x10);
              if (sVar4 < 1) {
                sVar7 = sVar7 + sVar4;
              }
              else {
                sVar4 = sVar7 + -1;
                sVar7 = sVar7 + -0x14;
                if ((*(ushort *)(lVar13 + 0x14) & 0x82) == 0) {
                  sVar7 = sVar4;
                }
              }
            }
            sVar7 = FUN_0011cfe0(*(undefined2 *)((long)puVar23 + 0x14),(int)sVar7);
            goto LAB_0014d270;
          }
          goto LAB_0014d274;
        }
        if ((((*(uint *)(lVar21 + 0x40) >> 5 & 1) != 0) || (puVar24[9] != 0)) ||
           ((uVar14 == 0 &&
            (((((bVar3 >> 2 & 1) == 0 &&
               (*(short *)((long)puVar24 + 0x5c) < *(short *)(lVar21 + 0x4a))) &&
              ((*(ushort *)(puVar22 + 8) >> 2 & 1) == 0)) &&
             ((DAT_001cb6c8 != 0 && ((*(ushort *)(*(long *)*puVar22 + 0x5c) >> 5 & 1) == 0)))))))) {
          bVar3 = 0;
          goto LAB_0014d480;
        }
      }
      *(undefined4 *)(param_1 + 5) = 0;
      iVar9 = FUN_0014b8e8(param_1,lVar20,puVar24,0);
      if ((int)param_1[5] == 1) {
        *(uint *)(lVar21 + 0x40) = *(uint *)(lVar21 + 0x40) | 0x100;
      }
    }
    else {
      iVar9 = 0;
    }
    if (*(long *)(lVar20 + 0x68) == 0) {
      puVar24 = (undefined8 *)puVar24[5];
    }
    else {
      puVar24 = (undefined8 *)0x0;
    }
    bVar6 = bVar6 + 1;
  } while( true );
}

