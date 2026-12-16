// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorFloatToSignedFixed、VectorSignedToFloat、__aeabi_idivmod、FUN_41b6bbd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6c244
// 地址：0x41b6c244
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6c244(int param_1,short *param_2,int *param_3)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  int iVar25;
  float fVar26;
  int local_1078;
  int local_1064;
  int local_1060;
  undefined2 auStack_1048 [2050];

  iVar3 = param_3[0x14];
  fVar24 = (float)param_3[7];
  fVar22 = (float)param_3[8];
  iVar4 = param_3[0x15];
  if ((int)((uint)*(byte *)((int)param_3 + 0x46) << 0x1f) < 0) {
    iVar25 = VectorFloatToSignedFixed(fVar24,0x20,0x10);
    iVar23 = VectorFloatToSignedFixed(fVar22,0x20,0x10);
    local_1078 = param_1;
    while( true ) {
      psVar11 = param_2;
      iVar5 = local_1078 + -1;
      if (local_1078 == 0) break;
      iVar6 = (int)((((uint)*(byte *)(psVar11 + 3) * param_3[0x1f] & 0xffff) >> 8) + 1) >> 3;
      param_2 = psVar11 + 4;
      local_1078 = iVar5;
      if (iVar6 != 0) {
        uVar7 = 0x20U - iVar6 & 0xff;
        uVar12 = (uint)(ushort)psVar11[1];
        fVar22 = (float)VectorSignedToFloat((int)psVar11[2],(byte)(in_fpscr >> 0x16) & 3);
        puVar15 = (undefined2 *)
                  (*(int *)(*param_3 + 0x28) +
                  *(int *)(*param_3 + 0x20) * (int)psVar11[2] + *psVar11 * 2);
        fVar24 = (float)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
        local_1064 = VectorFloatToSignedFixed
                               ((fVar24 + 0.5) * (float)param_3[7] +
                                (fVar22 + 0.5) * (float)param_3[10] + (float)param_3[0xe],0x20,0x10)
        ;
        local_1060 = VectorFloatToSignedFixed
                               ((fVar24 + 0.5) * (float)param_3[8] +
                                (fVar22 + 0.5) * (float)param_3[0xb] + (float)param_3[0xf],0x20,0x10
                               );
        for (; uVar12 != 0; uVar12 = uVar12 - uVar14) {
          uVar14 = uVar12;
          if (uVar7 == 0) {
            puVar10 = puVar15;
          }
          else {
            puVar10 = auStack_1048;
            if (0x7ff < (int)uVar12) {
              uVar14 = 0x800;
            }
          }
          puVar8 = puVar10 + uVar14;
          iVar5 = local_1064;
          iVar16 = local_1060;
          for (puVar2 = puVar10; puVar2 < puVar8; puVar2 = puVar2 + 1) {
            __aeabi_idivmod(iVar5 >> 0x10,iVar3);
            __aeabi_idivmod(iVar16 >> 0x10,iVar4);
            iVar13 = extraout_r1;
            if (extraout_r1 < 0) {
              iVar13 = extraout_r1 + iVar3;
            }
            iVar1 = extraout_r1_00;
            if (extraout_r1_00 < 0) {
              iVar1 = extraout_r1_00 + iVar4;
            }
            *puVar2 = *(undefined2 *)(param_3[0x13] + iVar13 * 2 + param_3[0x1a] * iVar1);
            iVar5 = iVar5 + iVar25;
            iVar16 = iVar16 + iVar23;
          }
          uVar9 = (uint)((1 - (int)puVar10) + (int)puVar8) >> 1;
          if (puVar8 < (undefined2 *)((int)puVar10 + -1)) {
            uVar9 = 0;
          }
          local_1064 = uVar9 * iVar25 + local_1064;
          local_1060 = uVar9 * iVar23 + local_1060;
          if (uVar7 != 0) {
            FUN_41b6bbd8(puVar15,auStack_1048,uVar14,iVar6,uVar7);
          }
          puVar15 = puVar15 + uVar14;
        }
      }
    }
  }
  else {
    fVar26 = (float)param_3[9];
    local_1078 = param_1;
    while( true ) {
      psVar11 = param_2;
      iVar23 = local_1078 + -1;
      if (local_1078 == 0) break;
      iVar25 = (int)((((uint)*(byte *)(psVar11 + 3) * param_3[0x1f] & 0xffff) >> 8) + 1) >> 3;
      param_2 = psVar11 + 4;
      local_1078 = iVar23;
      if (iVar25 != 0) {
        uVar12 = 0x20U - iVar25 & 0xff;
        uVar7 = (uint)(ushort)psVar11[1];
        fVar19 = (float)VectorSignedToFloat((int)*psVar11,(byte)(in_fpscr >> 0x16) & 3);
        puVar15 = (undefined2 *)
                  (*(int *)(*param_3 + 0x20) * (int)psVar11[2] + *psVar11 * 2 +
                  *(int *)(*param_3 + 0x28));
        fVar19 = fVar19 + 0.5;
        fVar18 = (float)VectorSignedToFloat((int)psVar11[2],(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = fVar18 + 0.5;
        fVar20 = fVar19 * (float)param_3[7] + fVar18 * (float)param_3[10] + (float)param_3[0xe];
        fVar21 = fVar19 * (float)param_3[8] + fVar18 * (float)param_3[0xb] + (float)param_3[0xf];
        fVar18 = fVar19 * (float)param_3[9] + fVar18 * (float)param_3[0xc] + (float)param_3[0xd];
        for (; uVar7 != 0; uVar7 = uVar7 - uVar14) {
          uVar14 = uVar7;
          if (uVar12 == 0) {
            puVar10 = puVar15;
          }
          else {
            puVar10 = auStack_1048;
            if (0x7ff < (int)uVar7) {
              uVar14 = 0x800;
            }
          }
          puVar2 = puVar10;
          while (puVar2 < puVar10 + uVar14) {
            uVar9 = in_fpscr & 0xfffffff;
            if (fVar18 == 0.0) {
              fVar19 = 1.0;
            }
            else {
              fVar19 = 1.0 / fVar18;
            }
            fVar18 = fVar18 + fVar26;
            fVar17 = fVar20 * fVar19;
            fVar19 = fVar19 * fVar21;
            fVar20 = fVar20 + fVar24;
            fVar21 = fVar21 + fVar22;
            __aeabi_idivmod((int)fVar17 - (uint)(fVar17 < 0.0),iVar3);
            __aeabi_idivmod((int)fVar19 - (uint)(fVar19 < 0.0),iVar4);
            in_fpscr = uVar9 & 0xfffffff;
            iVar23 = extraout_r1_01;
            if (extraout_r1_01 < 0) {
              iVar23 = extraout_r1_01 + iVar3;
            }
            iVar5 = extraout_r1_02;
            if (extraout_r1_02 < 0) {
              iVar5 = extraout_r1_02 + iVar4;
            }
            puVar8 = puVar2 + 1;
            *puVar2 = *(undefined2 *)(param_3[0x13] + iVar23 * 2 + param_3[0x1a] * iVar5);
            puVar2 = puVar8;
            if (fVar18 == 0.0) {
              fVar18 = fVar18 + fVar26;
            }
          }
          if (uVar12 != 0) {
            FUN_41b6bbd8(puVar15,auStack_1048,uVar14,iVar25,uVar12);
          }
          puVar15 = puVar15 + uVar14;
        }
      }
    }
  }
  return;
}
