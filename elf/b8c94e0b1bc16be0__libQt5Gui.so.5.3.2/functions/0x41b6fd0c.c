// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41b58dfe、VectorFloatToSignedFixed、FUN_41b6f344，操作全局量 PTR_LAB_41b6741c_1_41bfa038，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6fd0c
// 地址：0x41b6fd0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6fd0c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  int local_2098;
  uint local_2094;
  int local_2090;
  int local_208c;
  int local_2088;
  undefined4 local_2054;
  int local_2050;
  undefined1 local_204c [4];
  undefined4 auStack_2048 [2049];

  if ((param_3[0x1b] & 0xfffffffdU) == 4) {
    param_2 = param_2 + 8;
    fVar21 = (float)param_3[7];
    fVar19 = (float)param_3[8];
    pcVar3 = (code *)(&PTR_LAB_41b6741c_1_41bfa038)[*(int *)(*param_3 + 0xc)];
    iVar4 = param_3[0x14];
    iVar5 = param_3[0x15];
    if ((*(byte *)((int)param_3 + 0x46) & 1) == 0) {
      fVar23 = (float)param_3[9];
      local_2098 = param_1;
      while (local_2098 != 0) {
        fVar16 = (float)VectorSignedToFloat((int)*(short *)(param_2 + -8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        bVar1 = *(byte *)(param_2 + -2);
        local_2094 = (uint)*(ushort *)(param_2 + -6);
        iVar22 = *(int *)(*param_3 + 0x28) +
                 (int)*(short *)(param_2 + -4) * *(int *)(*param_3 + 0x20) +
                 *(short *)(param_2 + -8) * 4;
        iVar20 = param_3[0x1f];
        fVar16 = fVar16 + 0.5;
        fVar15 = (float)VectorSignedToFloat((int)*(short *)(param_2 + -4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar15 = fVar15 + 0.5;
        fVar17 = fVar16 * (float)param_3[7] + fVar15 * (float)param_3[10] + (float)param_3[0xe];
        fVar18 = fVar16 * (float)param_3[8] + fVar15 * (float)param_3[0xb] + (float)param_3[0xf];
        fVar15 = fVar16 * (float)param_3[9] + fVar15 * (float)param_3[0xc] + (float)param_3[0xd];
        for (; local_2094 != 0; local_2094 = local_2094 - uVar11) {
          uVar11 = local_2094;
          if (0x7ff < (int)local_2094) {
            uVar11 = 0x800;
          }
          for (puVar13 = auStack_2048; puVar13 < auStack_2048 + uVar11; puVar13 = puVar13 + 1) {
            uVar10 = in_fpscr & 0xfffffff;
            local_2054 = 0;
            if (fVar15 == 0.0) {
              fVar16 = 1.0;
            }
            else {
              fVar16 = 1.0 / fVar15;
            }
            fVar15 = fVar15 + fVar23;
            fVar14 = fVar17 * fVar16;
            fVar16 = fVar18 * fVar16;
            fVar17 = fVar17 + fVar21;
            fVar18 = fVar18 + fVar19;
            local_2050 = (int)fVar14 - (uint)(fVar14 < 0.0);
            local_204c = (undefined1  [4])(iVar4 + -1);
            piVar2 = (int *)FUN_41b58dfe(&local_2054);
            in_fpscr = uVar10 & 0xfffffff;
            iVar6 = *piVar2;
            local_2050 = (int)fVar16 - (uint)(fVar16 < 0.0);
            local_204c = (undefined1  [4])(iVar5 + -1);
            piVar2 = (int *)FUN_41b58dfe(&local_2054);
            *puVar13 = *(undefined4 *)(param_3[0x13] + iVar6 * 4 + param_3[0x1a] * *piVar2);
          }
          (*pcVar3)(iVar22,auStack_2048,uVar11,(int)((uint)bVar1 * iVar20) >> 8);
          iVar22 = iVar22 + uVar11 * 4;
        }
        param_2 = param_2 + 8;
        local_2098 = local_2098 + -1;
      }
    }
    else {
      iVar22 = VectorFloatToSignedFixed(fVar21,0x20,0x10);
      iVar20 = VectorFloatToSignedFixed(fVar19,0x20,0x10);
      local_2098 = param_1;
      while (local_2098 != 0) {
        fVar21 = (float)VectorSignedToFloat((int)*(short *)(param_2 + -8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        bVar1 = *(byte *)(param_2 + -2);
        local_2094 = (uint)*(ushort *)(param_2 + -6);
        iVar12 = *(int *)(*param_3 + 0x28) +
                 (int)*(short *)(param_2 + -4) * *(int *)(*param_3 + 0x20) +
                 *(short *)(param_2 + -8) * 4;
        fVar19 = (float)VectorSignedToFloat((int)*(short *)(param_2 + -4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar6 = param_3[0x1f];
        local_2090 = VectorFloatToSignedFixed
                               ((fVar21 + 0.5) * (float)param_3[7] +
                                (fVar19 + 0.5) * (float)param_3[10] + (float)param_3[0xe],0x20,0x10)
        ;
        local_208c = VectorFloatToSignedFixed
                               ((fVar21 + 0.5) * (float)param_3[8] +
                                (fVar19 + 0.5) * (float)param_3[0xb] + (float)param_3[0xf],0x20,0x10
                               );
        for (; local_2094 != 0; local_2094 = local_2094 - uVar11) {
          uVar11 = local_2094;
          if (0x7ff < (int)local_2094) {
            uVar11 = 0x800;
          }
          puVar7 = auStack_2048 + uVar11;
          local_2088 = local_208c;
          iVar9 = local_2090;
          for (puVar13 = auStack_2048; puVar13 < puVar7; puVar13 = puVar13 + 1) {
            local_2054 = 0;
            local_2050 = iVar9 >> 0x10;
            local_204c = (undefined1  [4])(iVar4 + -1);
            piVar2 = (int *)FUN_41b58dfe(&local_2054);
            iVar8 = *piVar2;
            local_2050 = local_2088 >> 0x10;
            local_204c = (undefined1  [4])(iVar5 + -1);
            piVar2 = (int *)FUN_41b58dfe(&local_2054);
            *puVar13 = *(undefined4 *)(param_3[0x13] + iVar8 * 4 + param_3[0x1a] * *piVar2);
            iVar9 = iVar9 + iVar22;
            local_2088 = local_2088 + iVar20;
          }
          uVar10 = (uint)((int)puVar7 - (int)auStack_2048) >> 2;
          if (puVar7 < local_204c + 1) {
            uVar10 = 0;
          }
          local_2090 = iVar22 * uVar10 + local_2090;
          local_208c = iVar20 * uVar10 + local_208c;
          (*pcVar3)(iVar12,auStack_2048,uVar11,(int)((uint)bVar1 * iVar6) >> 8);
          iVar12 = iVar12 + uVar11 * 4;
        }
        param_2 = param_2 + 8;
        local_2098 = local_2098 + -1;
      }
    }
  }
  else {
    FUN_41b6f344();
  }
  return;
}
