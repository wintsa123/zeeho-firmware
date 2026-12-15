// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、__aeabi_idivmod、VectorFloatToSignedFixed、FUN_41b6f344，操作全局量 PTR_LAB_41b6741c_1_41bfa038，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6f3fe
// 地址：0x41b6f3fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6f3fe(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 auVar4 [4];
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar6;
  int extraout_r1_03;
  int extraout_r1_04;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint in_fpscr;
  uint uVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_208c;
  int local_2088;
  int local_2084;
  int local_2080;
  int local_207c;
  undefined1 auStack_204c [4];
  undefined4 uStack_2048;

  if ((param_3[0x1b] & 0xfffffffdU) == 4) {
    local_208c = param_2 + 8;
    iVar15 = param_3[0x15];
    pcVar7 = (code *)(&PTR_LAB_41b6741c_1_41bfa038)[*(int *)(*param_3 + 0xc)];
    iVar8 = param_3[0x14];
    iVar9 = param_3[0x1a];
    if (iVar9 < 0) {
      iVar9 = iVar9 + 3;
    }
    fVar22 = (float)*(undefined8 *)(param_3 + 7);
    fVar26 = (float)((ulonglong)*(undefined8 *)(param_3 + 7) >> 0x20);
    if ((*(byte *)((int)param_3 + 0x46) & 1) == 0) {
      fVar31 = (float)param_3[9];
      local_2088 = param_1;
      while (local_2088 != 0) {
        uVar19 = (uint)*(ushort *)(local_208c + -6);
        iVar16 = param_3[0x1f];
        fVar28 = (float)VectorSignedToFloat((int)*(short *)(local_208c + -8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar24 = *(int *)(*param_3 + 0x28) +
                 (int)*(short *)(local_208c + -4) * *(int *)(*param_3 + 0x20) +
                 *(short *)(local_208c + -8) * 4;
        bVar3 = *(byte *)(local_208c + -2);
        iVar13 = param_3[0x13];
        fVar28 = fVar28 + 0.5;
        fVar27 = (float)VectorSignedToFloat((int)*(short *)(local_208c + -4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar27 = fVar27 + 0.5;
        fVar29 = fVar28 * (float)param_3[7] + fVar27 * (float)param_3[10] + (float)param_3[0xe];
        fVar30 = fVar28 * (float)param_3[8] + fVar27 * (float)param_3[0xb] + (float)param_3[0xf];
        fVar27 = fVar28 * (float)param_3[9] + fVar27 * (float)param_3[0xc] + (float)param_3[0xd];
        for (; uVar19 != 0; uVar19 = uVar19 - uVar6) {
          uVar6 = uVar19;
          if (0x7ff < (int)uVar19) {
            uVar6 = 0x800;
          }
          puVar14 = &uStack_2048;
          while (puVar14 < &uStack_2048 + uVar6) {
            uVar21 = in_fpscr & 0xfffffff;
            if (fVar27 == 0.0) {
              fVar28 = 1.0;
            }
            else {
              fVar28 = 1.0 / fVar27;
            }
            fVar27 = fVar27 + fVar31;
            fVar23 = fVar29 * fVar28;
            fVar28 = fVar30 * fVar28;
            fVar29 = fVar29 + fVar22;
            fVar30 = fVar30 + fVar26;
            __aeabi_idivmod((int)fVar23 - (uint)(fVar23 < 0.0),iVar8);
            __aeabi_idivmod((int)fVar28 - (uint)(fVar28 < 0.0),iVar15);
            in_fpscr = uVar21 & 0xfffffff;
            iVar25 = extraout_r1_03;
            if (extraout_r1_03 < 0) {
              iVar25 = extraout_r1_03 + iVar8;
            }
            iVar5 = extraout_r1_04;
            if (extraout_r1_04 < 0) {
              iVar5 = extraout_r1_04 + iVar15;
            }
            puVar12 = puVar14 + 1;
            *puVar14 = *(undefined4 *)(iVar13 + ((iVar9 >> 2) * iVar5 + iVar25) * 4);
            puVar14 = puVar12;
            if (fVar27 == 0.0) {
              fVar27 = fVar27 + fVar31;
            }
          }
          (*pcVar7)(iVar24,&uStack_2048,uVar6,(int)((uint)bVar3 * iVar16) >> 8);
          iVar24 = iVar24 + uVar6 * 4;
        }
        local_208c = local_208c + 8;
        local_2088 = local_2088 + -1;
      }
    }
    else {
      iVar16 = iVar15 * 0x10000;
      iVar13 = iVar8 * 0x10000;
      iVar24 = VectorFloatToSignedFixed(fVar22,0x20,0x10);
      iVar25 = VectorFloatToSignedFixed(fVar26,0x20,0x10);
      local_2088 = param_1;
      while (local_2088 != 0) {
        fVar26 = (float)VectorSignedToFloat((int)*(short *)(local_208c + -8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        local_2084 = *(int *)(*param_3 + 0x28) +
                     (int)*(short *)(local_208c + -4) * *(int *)(*param_3 + 0x20) +
                     *(short *)(local_208c + -8) * 4;
        iVar5 = param_3[0x13];
        bVar3 = *(byte *)(local_208c + -2);
        iVar10 = param_3[0x1f];
        fVar22 = (float)VectorSignedToFloat((int)*(short *)(local_208c + -4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar19 = (uint)*(ushort *)(local_208c + -6);
        local_2080 = VectorFloatToSignedFixed
                               ((fVar26 + 0.5) * (float)param_3[7] +
                                (fVar22 + 0.5) * (float)param_3[10] + (float)param_3[0xe],0x20,0x10)
        ;
        local_207c = VectorFloatToSignedFixed
                               ((fVar26 + 0.5) * (float)param_3[8] +
                                (fVar22 + 0.5) * (float)param_3[0xb] + (float)param_3[0xf],0x20,0x10
                               );
        for (; uVar19 != 0; uVar19 = uVar19 - (int)auVar4) {
          auStack_204c = (undefined1  [4])uVar19;
          if (0x7ff < (int)uVar19) {
            auStack_204c = (undefined1  [4])0x800;
          }
          iVar11 = (int)auStack_204c * 4;
          puVar12 = &uStack_2048 + (int)auStack_204c;
          __aeabi_idivmod(local_2080,iVar13);
          __aeabi_idivmod(local_207c,iVar16);
          __aeabi_idivmod(iVar24,iVar13);
          __aeabi_idivmod(iVar25,iVar16);
          auVar4 = auStack_204c;
          iVar17 = extraout_r1_00;
          iVar18 = extraout_r1;
          puVar14 = &uStack_2048;
          while (puVar14 < puVar12) {
            if (iVar18 < 0) {
              iVar18 = iVar18 + iVar13;
            }
            if (iVar17 < 0) {
              iVar17 = iVar17 + iVar16;
            }
            iVar1 = iVar18 >> 0x10;
            iVar18 = iVar18 + extraout_r1_01;
            iVar2 = iVar17 >> 0x10;
            if (iVar13 <= iVar18) {
              iVar18 = iVar18 + iVar8 * -0x10000;
            }
            iVar17 = iVar17 + extraout_r1_02;
            puVar20 = puVar14 + 1;
            *puVar14 = *(undefined4 *)(iVar5 + ((iVar9 >> 2) * iVar2 + iVar1) * 4);
            puVar14 = puVar20;
            if (iVar16 <= iVar17) {
              iVar17 = iVar17 + iVar15 * -0x10000;
            }
          }
          uVar6 = (uint)((3 - (int)&uStack_2048) + (int)puVar12) >> 2;
          if (puVar12 < auStack_204c + 1) {
            uVar6 = 0;
          }
          local_2080 = uVar6 * iVar24 + local_2080;
          local_207c = uVar6 * iVar25 + local_207c;
          (*pcVar7)(local_2084,&uStack_2048,auStack_204c,(int)((uint)bVar3 * iVar10) >> 8);
          local_2084 = local_2084 + iVar11;
        }
        local_208c = local_208c + 8;
        local_2088 = local_2088 + -1;
      }
    }
  }
  else {
    FUN_41b6f344();
  }
  return;
}
