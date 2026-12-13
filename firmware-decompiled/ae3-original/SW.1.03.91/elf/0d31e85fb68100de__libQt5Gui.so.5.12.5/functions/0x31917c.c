// 功能：功能未能确认；函数体调用了 FUN_00318d34、FUN_00318d78。
// rea decompile_all
// name: FUN_0031917c
// address: 0x31917c
// body: available
// range: 0x31917c-0x319797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031917c(long *param_1,long param_2,ulong param_3,int param_4,int param_5,ulong param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  ulong uVar16;
  ulong extraout_x9;
  ulong extraout_x9_00;
  int iVar17;
  int extraout_w10;
  int extraout_w10_00;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long extraout_x10_02;
  long extraout_x10_03;
  long extraout_x10_04;
  int extraout_w11;
  int extraout_w11_00;
  ulong uVar18;
  ulong extraout_x11;
  undefined8 extraout_x11_00;
  long extraout_x11_01;
  ulong uVar19;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  ulong extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  long extraout_x13_03;
  long extraout_x13_04;
  long extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  long extraout_x14_02;
  long extraout_x14_03;
  long extraout_x14_04;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  long extraout_x15_02;
  long extraout_x15_03;
  long extraout_x15_04;
  long extraout_x15_05;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong extraout_x18_02;
  ulong extraout_x18_03;
  ulong extraout_x18_04;
  ulong extraout_x18_05;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_50;
  ulong local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  param_3 = param_3 & 0xffffffff;
  uVar19 = param_6 & 0xffffffff;
  iVar5 = (int)param_1[4];
  lVar10 = *param_1;
  lVar3 = param_1[1];
  lVar20 = param_1[2];
  lVar4 = param_1[3];
  if (iVar5 == 3) {
    uVar19 = -(param_6 >> 0x1f & 1) & 0xfffffff800000000 | (param_6 & 0xffffffff) << 3;
    uVar15 = 0x100;
    for (lVar12 = 0; (int)lVar12 < param_4; lVar12 = lVar12 + 1) {
      uVar24 = *(uint *)(lVar4 + lVar12 * 4);
      uVar14 = (ulong)uVar24;
      lVar13 = *(long *)(lVar3 + lVar12 * 8);
      if ((int)uVar24 < 1) {
        for (lVar11 = 0; (int)lVar11 < (int)param_3; lVar11 = lVar11 + 1) {
          iVar5 = *(int *)(lVar20 + lVar11 * 4);
          lVar9 = *(long *)(lVar13 + (long)*(int *)(lVar10 + lVar11 * 4) * 8);
          if (0 < iVar5) {
            lVar10 = FUN_00318d34(lVar9,(int)uVar15 - iVar5);
            lVar9 = FUN_00318d34(extraout_x11_00,extraout_x9_00 & 0xffffffff);
            lVar9 = lVar9 + lVar10;
            uVar15 = extraout_x8_00;
            param_2 = extraout_x10_00;
            uVar19 = extraout_x12_00;
            lVar20 = extraout_x14_00;
            lVar10 = extraout_x15_00;
            param_3 = extraout_x18_00;
          }
          *(long *)(param_2 + lVar11 * 8) = lVar9;
        }
      }
      else {
        uVar16 = (ulong)(uVar24 << 8);
        uVar18 = (ulong)((int)uVar15 - uVar24);
        uVar24 = uVar24 << 8 & 0xffff;
        uVar23 = -uVar24 & 0xffff;
        for (lVar11 = 0; (int)lVar11 < (int)param_3; lVar11 = lVar11 + 1) {
          iVar5 = *(int *)(lVar20 + lVar11 * 4);
          lVar9 = (long)*(int *)(lVar10 + lVar11 * 4) * 8;
          puVar1 = (undefined8 *)(lVar13 + lVar9);
          if (iVar5 < 1) {
            uVar15 = *(undefined8 *)((long)puVar1 + uVar19);
            FUN_00318d34(*(undefined8 *)(lVar13 + lVar9),uVar18 & 0xffffffff);
            lVar10 = FUN_00318d34(uVar15,uVar14 & 0xffffffff);
            *(long *)(extraout_x10 + lVar11 * 8) = lVar10 + extraout_x13;
            uVar15 = extraout_x8;
            uVar16 = extraout_x9;
            param_2 = extraout_x10;
            uVar18 = extraout_x11;
            uVar19 = extraout_x12;
            lVar20 = extraout_x14;
            lVar10 = extraout_x15;
            param_3 = extraout_x18;
          }
          else {
            uVar21 = *puVar1;
            uVar22 = puVar1[1];
            uVar6 = iVar5 << 8;
            if ((int)uVar16 != 0) {
              uVar25 = *(undefined8 *)((long)puVar1 + uVar19);
              uVar26 = ((undefined8 *)((long)puVar1 + uVar19))[1];
              uVar8 = uVar23 & 0xffff;
              uVar7 = uVar24 & 0xffff;
              uVar21 = CONCAT26((short)((ushort)((ulong)uVar21 >> 0x30) * uVar8 +
                                        (ushort)((ulong)uVar25 >> 0x30) * uVar7 >> 0x10),
                                CONCAT24((short)((ushort)((ulong)uVar21 >> 0x20) * uVar8 +
                                                 (ushort)((ulong)uVar25 >> 0x20) * uVar7 >> 0x10),
                                         CONCAT22((short)((ushort)((ulong)uVar21 >> 0x10) * uVar8 +
                                                          (ushort)((ulong)uVar25 >> 0x10) * uVar7 >>
                                                         0x10),
                                                  (short)((ushort)uVar21 * uVar8 +
                                                          (ushort)uVar25 * uVar7 >> 0x10))));
              uVar8 = uVar23 & 0xffff;
              uVar7 = uVar24 & 0xffff;
              uVar22 = CONCAT26((short)((ushort)((ulong)uVar22 >> 0x30) * uVar8 +
                                        (ushort)((ulong)uVar26 >> 0x30) * uVar7 >> 0x10),
                                CONCAT24((short)((ushort)((ulong)uVar22 >> 0x20) * uVar8 +
                                                 (ushort)((ulong)uVar26 >> 0x20) * uVar7 >> 0x10),
                                         CONCAT22((short)((ushort)((ulong)uVar22 >> 0x10) * uVar8 +
                                                          (ushort)((ulong)uVar26 >> 0x10) * uVar7 >>
                                                         0x10),
                                                  (short)((ushort)uVar22 * uVar8 +
                                                          (ushort)uVar26 * uVar7 >> 0x10))));
            }
            uVar7 = -(uVar6 & 0xffff) & 0xffff;
            uVar6 = uVar6 & 0xffff;
            *(ulong *)(param_2 + lVar11 * 8) =
                 CONCAT26((short)((ushort)((ulong)uVar21 >> 0x30) * uVar7 +
                                  (ushort)((ulong)uVar22 >> 0x30) * uVar6 >> 0x10),
                          CONCAT24((short)((ushort)((ulong)uVar21 >> 0x20) * uVar7 +
                                           (ushort)((ulong)uVar22 >> 0x20) * uVar6 >> 0x10),
                                   CONCAT22((short)((ushort)((ulong)uVar21 >> 0x10) * uVar7 +
                                                    (ushort)((ulong)uVar22 >> 0x10) * uVar6 >> 0x10)
                                            ,(short)((ushort)uVar21 * uVar7 + (ushort)uVar22 * uVar6
                                                    >> 0x10))));
          }
        }
      }
      param_2 = param_2 + (long)param_5 * 8;
    }
  }
  else if (iVar5 == 1) {
    for (lVar20 = 0; (int)lVar20 < param_4; lVar20 = lVar20 + 1) {
      uVar24 = *(uint *)(lVar4 + lVar20 * 4);
      iVar5 = (int)uVar24 >> 0x10;
      uVar24 = uVar24 & 0xffff;
      for (lVar12 = 0; (int)lVar12 < (int)param_3; lVar12 = lVar12 + 1) {
        lVar13 = *(long *)(lVar3 + lVar20 * 8) + (long)*(int *)(lVar10 + lVar12 * 4) * 8;
        FUN_00318d78(lVar13,uVar24,iVar5,uVar19 & 0xffffffff,&local_40,&local_38,&local_30,&local_28
                    );
        lVar11 = extraout_x10_01;
        uVar19 = extraout_x12_01;
        lVar12 = extraout_x13_00;
        lVar10 = extraout_x15_01;
        param_3 = extraout_x18_01;
        if (0 < *(int *)(extraout_x14_01 + extraout_x13_00 * 4)) {
          FUN_00318d78(lVar13 + 8,uVar24,iVar5,extraout_x12_01 & 0xffffffff,&local_20,&local_18,
                       &local_10,&local_8);
          lVar12 = (long)extraout_w11;
          lVar10 = (long)(0x100 - extraout_w11);
          local_40 = (long)(lVar12 * local_20 + lVar10 * local_40) >> 8;
          local_38 = lVar12 * local_18 + lVar10 * local_38 >> 8;
          local_30 = lVar12 * local_10 + lVar10 * local_30 >> 8;
          local_28 = lVar12 * local_8 + lVar10 * local_28 >> 8;
          lVar11 = extraout_x10_02;
          uVar19 = extraout_x12_02;
          lVar12 = extraout_x13_01;
          lVar10 = extraout_x15_02;
          param_3 = extraout_x18_02;
        }
        *(ulong *)(lVar11 + lVar12 * 8) =
             (ulong)(uint)((int)(local_38 >> 0xe) << 0x10) | (local_30 >> 0xe & 0xffffU) << 0x20 |
             local_40 >> 0xe & 0xffff | (local_28 >> 0xe) << 0x30;
      }
    }
  }
  else {
    uVar19 = -(param_6 >> 0x1f & 1) & 0xfffffff800000000 | (param_6 & 0xffffffff) << 3;
    if (iVar5 == 2) {
      for (lVar12 = 0; (int)lVar12 < param_4; lVar12 = lVar12 + 1) {
        for (lVar13 = 0; (int)lVar13 < (int)param_3; lVar13 = lVar13 + 1) {
          uVar24 = *(uint *)(lVar20 + lVar13 * 4);
          iVar5 = (int)uVar24 >> 0x10;
          uVar24 = uVar24 & 0xffff;
          lVar11 = *(long *)(lVar3 + lVar12 * 8) + (long)*(int *)(lVar10 + lVar13 * 4) * 8;
          FUN_00318d78(lVar11,uVar24,iVar5,1,&local_40,&local_38,&local_30,&local_28);
          lVar9 = extraout_x10_03;
          lVar13 = extraout_x12_05;
          lVar12 = extraout_x13_02;
          lVar20 = extraout_x14_02;
          lVar10 = extraout_x15_03;
          param_3 = extraout_x18_03;
          if (0 < *(int *)(lVar4 + extraout_x13_02 * 4)) {
            FUN_00318d78(lVar11 + uVar19,uVar24,iVar5,1,&local_20,&local_18,&local_10,&local_8);
            lVar20 = (long)extraout_w11_00;
            lVar10 = (long)(0x100 - extraout_w11_00);
            local_40 = (long)(lVar20 * local_20 + lVar10 * local_40) >> 8;
            local_38 = lVar20 * local_18 + lVar10 * local_38 >> 8;
            local_30 = lVar20 * local_10 + lVar10 * local_30 >> 8;
            local_28 = lVar20 * local_8 + lVar10 * local_28 >> 8;
            lVar9 = extraout_x10_04;
            lVar13 = extraout_x12_06;
            lVar12 = extraout_x13_03;
            lVar20 = extraout_x14_03;
            lVar10 = extraout_x15_04;
            param_3 = extraout_x18_04;
          }
          *(ulong *)(lVar9 + lVar13 * 8) =
               (ulong)(uint)((int)(local_38 >> 0xe) << 0x10) | (local_30 >> 0xe & 0xffffU) << 0x20 |
               local_40 >> 0xe & 0xffff | (local_28 >> 0xe) << 0x30;
        }
      }
    }
    else {
      local_50 = param_2;
      for (lVar12 = 0; (int)lVar12 < param_4; lVar12 = lVar12 + 1) {
        uVar24 = *(uint *)(lVar4 + lVar12 * 4);
        iVar5 = (int)uVar24 >> 0x10;
        uVar24 = uVar24 & 0xffff;
        lVar13 = 0;
        while ((int)lVar13 < (int)param_3) {
          uVar23 = *(uint *)(lVar20 + lVar13 * 4);
          lVar9 = (long)iVar5;
          iVar2 = (int)uVar23 >> 0x10;
          uVar23 = uVar23 & 0xffff;
          FUN_00318d78(*(long *)(lVar3 + lVar12 * 8) + (long)*(int *)(lVar10 + lVar13 * 4) * 8,
                       uVar23,iVar2,1,&local_20,&local_18,&local_10,&local_8);
          lVar20 = (long)(int)uVar24;
          lVar13 = lVar20 * local_20;
          lVar11 = lVar20 * local_18;
          lVar20 = lVar20 * local_10;
          iVar17 = 0x4000 - uVar24;
          lVar10 = extraout_x12_03;
          while( true ) {
            lVar10 = lVar10 + uVar19;
            if (iVar17 <= iVar5) break;
            FUN_00318d78(lVar10,uVar23,iVar2,1,&local_20,&local_18,&local_10,&local_8);
            iVar17 = extraout_w10 - iVar5;
            lVar13 = lVar13 + lVar9 * local_20;
            lVar11 = lVar11 + lVar9 * local_18;
            lVar20 = lVar20 + lVar9 * local_10;
            lVar10 = extraout_x12_04;
          }
          FUN_00318d78(lVar10,uVar23,iVar2,1,&local_20,&local_18,&local_10,&local_8);
          lVar10 = (long)extraout_w10_00;
          *(ulong *)(local_50 + extraout_x13_04 * 8) =
               (ulong)(uint)((int)(lVar11 + lVar10 * local_18 >> 0x1c) << 0x10) |
               (lVar20 + lVar10 * local_10 >> 0x1c & 0xffffU) << 0x20 |
               (ulong)(lVar13 + lVar10 * local_20) >> 0x1c & 0xffff |
               (extraout_x11_01 + lVar10 * local_8 >> 0x1c) << 0x30;
          lVar20 = extraout_x14_04;
          lVar10 = extraout_x15_05;
          param_3 = extraout_x18_05;
          lVar13 = extraout_x13_04 + 1;
        }
        local_50 = local_50 + (long)param_5 * 8;
      }
    }
  }
  return;
}

