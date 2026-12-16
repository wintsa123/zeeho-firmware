// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41b6984e、VectorFloatToSignedFixed、FUN_41b6733c、ceilf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b69874
// 地址：0x41b69874
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b69874(uint *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,int param_6)

{
  uint *puVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint in_fpscr;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_4080;
  int iStack_4074;
  int iStack_4070;
  int local_406c;
  int iStack_4068;
  int local_4064;
  uint local_4060 [2050];
  uint auStack_2058 [2051];

  iVar3 = *(int *)(param_3 + 0x50);
  uVar10 = *(undefined4 *)(param_3 + 0x54);
  fVar11 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = *(float *)(param_3 + 0x1c);
  fVar25 = *(float *)(param_3 + 0x20);
  puVar4 = param_1 + param_6;
  fVar14 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = fVar14 + 0.5;
  fVar11 = fVar11 + 0.5;
  fVar15 = fVar14 * fVar23 + fVar11 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar17 = fVar14 * fVar25 + fVar11 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  if ((*(byte *)(param_3 + 0x46) & 1) == 0) {
    fVar24 = *(float *)(param_3 + 0x24);
    fVar11 = fVar24 * fVar14 + fVar11 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x34);
    puVar1 = param_1;
    while (puVar1 < puVar4) {
      uVar7 = in_fpscr & 0xfffffff;
      if (fVar11 == 0.0) {
        fVar14 = 1.0;
      }
      else {
        fVar14 = 1.0 / fVar11;
      }
      fVar19 = fVar15 * fVar14 - 0.5;
      fVar21 = fVar17 * fVar14 - 0.5;
      iVar18 = (int)fVar19 - (uint)(fVar19 < 0.0);
      iVar5 = (int)fVar21 - (uint)(fVar21 < 0.0);
      local_406c = iVar18;
      local_4064 = iVar5;
      FUN_41b6984e(iVar3,&local_406c,&iStack_4068);
      FUN_41b6984e(uVar10,&local_4064,local_4060);
      fVar11 = fVar11 + fVar24;
      iVar12 = local_4064 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      iVar16 = local_4060[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      fVar14 = (float)VectorSignedToFloat(iVar5,(byte)(uVar7 >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(iVar18,(byte)(uVar7 >> 0x16) & 3);
      uVar22 = VectorFloatToSignedFixed(fVar21 - fVar14,0x20,8);
      uVar20 = VectorFloatToSignedFixed(fVar19 - fVar13,0x20,8);
      fVar15 = fVar15 + fVar23;
      uVar8 = FUN_41b6733c(*(undefined4 *)(iVar12 + local_406c * 4),
                           *(undefined4 *)(iVar12 + iStack_4068 * 4),
                           *(undefined4 *)(iVar16 + local_406c * 4),
                           *(undefined4 *)(iVar16 + iStack_4068 * 4),uVar20,uVar22);
      in_fpscr = uVar7 & 0xfffffff;
      fVar17 = fVar17 + fVar25;
      puVar9 = puVar1 + 1;
      *puVar1 = uVar8;
      puVar1 = puVar9;
      if (fVar11 == 0.0) {
        fVar11 = fVar11 + fVar24;
      }
    }
  }
  else {
    iVar16 = VectorFloatToSignedFixed(fVar15,0x20,0x10);
    iVar18 = VectorFloatToSignedFixed(fVar17,0x20,0x10);
    iVar12 = VectorFloatToSignedFixed(fVar23,0x20,0x10);
    uVar7 = iVar16 - 0x8000;
    iVar16 = VectorFloatToSignedFixed(fVar25,0x20,0x10);
    uVar8 = iVar18 - 0x8000;
    if (iVar16 == 0) {
      iVar16 = (int)uVar8 >> 0x10;
      iStack_4074 = iVar16;
      FUN_41b6984e(uVar10,&iStack_4074,&iStack_4070);
      if (iVar12 - 1U < 0x10000) {
        uVar8 = (uVar8 & 0xffff) >> 8;
        fVar11 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = ceilf(fVar11 * *(float *)(param_3 + 0x1c));
        __aeabi_idivmod((int)uVar7 >> 0x10,iVar3);
        iVar18 = *(int *)(param_3 + 0x68);
        iVar16 = extraout_r1;
        if (extraout_r1 < 0) {
          iVar16 = extraout_r1 + iVar3;
        }
        iVar5 = *(int *)(param_3 + 0x4c);
        puVar1 = local_4060;
        for (local_4080 = 0; local_4080 < (int)fVar11 + 2; local_4080 = local_4080 + 1) {
          if (iVar3 <= iVar16) {
            iVar16 = iVar16 - iVar3;
          }
          uVar2 = *(uint *)(iStack_4070 * iVar18 + iVar5 + iVar16 * 4);
          uVar6 = *(uint *)(iStack_4074 * iVar18 + iVar5 + iVar16 * 4);
          iVar16 = iVar16 + 1;
          *puVar1 = (0x100 - uVar8) * (uVar6 & 0xff00ff) + uVar8 * (uVar2 & 0xff00ff) >> 8 &
                    0xff00ff;
          puVar1[0x802] =
               (0x100 - uVar8) * (uVar6 >> 8 & 0xff00ff) + uVar8 * (uVar2 >> 8 & 0xff00ff) >> 8 &
               0xff00ff;
          puVar1 = puVar1 + 1;
        }
        uVar7 = uVar7 & 0xffff;
        for (puVar1 = param_1; puVar1 < puVar4; puVar1 = puVar1 + 1) {
          iVar3 = (int)uVar7 >> 0x10;
          uVar8 = (uVar7 & 0xffff) >> 8;
          *puVar1 = local_4060[iVar3 + 0x802] * (0x100 - uVar8) + uVar8 * local_4060[iVar3 + 0x803]
                    & 0xff00ff00 |
                    local_4060[iVar3] * (0x100 - uVar8) + uVar8 * local_4060[iVar3 + 1] >> 8 &
                    0xff00ff;
          uVar7 = uVar7 + iVar12;
        }
      }
      else {
        local_406c = iVar16;
        if ((iVar12 + 0x1fffU < 0x1fff) || (ABS(*(float *)(param_3 + 0x2c)) < 0.125)) {
          FUN_41b6984e(uVar10,&local_406c,&iStack_4068);
          iVar18 = local_406c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          iVar16 = iStack_4068 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          for (puVar1 = param_1; puVar1 < puVar4; puVar1 = puVar1 + 1) {
            local_4064 = (int)uVar7 >> 0x10;
            FUN_41b6984e(iVar3,&local_4064,local_4060);
            uVar2 = FUN_41b6733c(*(undefined4 *)(iVar18 + local_4064 * 4),
                                 *(undefined4 *)(iVar18 + local_4060[0] * 4),
                                 *(undefined4 *)(iVar16 + local_4064 * 4),
                                 *(undefined4 *)(iVar16 + local_4060[0] * 4),(uVar7 & 0xffff) >> 8,
                                 (uVar8 & 0xffff) >> 8);
            uVar7 = uVar7 + iVar12;
            *puVar1 = uVar2;
          }
        }
        else {
          FUN_41b6984e(uVar10,&local_406c,&iStack_4068);
          iVar18 = local_406c * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          iVar16 = iStack_4068 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
          for (puVar1 = param_1; puVar1 < puVar4; puVar1 = puVar1 + 1) {
            local_4064 = (int)uVar7 >> 0x10;
            FUN_41b6984e(iVar3,&local_4064,local_4060);
            uVar2 = FUN_41b672cc(*(undefined4 *)(iVar18 + local_4064 * 4),
                                 *(undefined4 *)(iVar18 + local_4060[0] * 4),
                                 *(undefined4 *)(iVar16 + local_4064 * 4),
                                 *(undefined4 *)(iVar16 + local_4060[0] * 4),(uVar7 & 0xffff) >> 0xc
                                 ,(uVar8 & 0xffff) >> 0xc);
            uVar7 = uVar7 + iVar12;
            *puVar1 = uVar2;
          }
        }
      }
    }
    else if ((8.0 < ABS(fVar23)) || (8.0 < ABS(*(float *)(param_3 + 0x2c)))) {
      for (puVar1 = param_1; puVar1 < puVar4; puVar1 = puVar1 + 1) {
        local_406c = (int)uVar7 >> 0x10;
        local_4064 = (int)uVar8 >> 0x10;
        FUN_41b6984e(iVar3,&local_406c,&iStack_4068);
        FUN_41b6984e(uVar10,&local_4064,local_4060);
        iVar18 = local_4064 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar5 = local_4060[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar2 = FUN_41b6733c(*(undefined4 *)(iVar18 + local_406c * 4),
                             *(undefined4 *)(iVar18 + iStack_4068 * 4),
                             *(undefined4 *)(iVar5 + local_406c * 4),
                             *(undefined4 *)(iVar5 + iStack_4068 * 4),(uVar7 & 0xffff) >> 8,
                             (uVar8 & 0xffff) >> 8);
        uVar7 = uVar7 + iVar12;
        uVar8 = uVar8 + iVar16;
        *puVar1 = uVar2;
      }
    }
    else {
      for (puVar1 = param_1; puVar1 < puVar4; puVar1 = puVar1 + 1) {
        local_406c = (int)uVar7 >> 0x10;
        local_4064 = (int)uVar8 >> 0x10;
        FUN_41b6984e(iVar3,&local_406c,&iStack_4068);
        FUN_41b6984e(uVar10,&local_4064,local_4060);
        iVar18 = local_4064 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar5 = local_4060[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar2 = FUN_41b672cc(*(undefined4 *)(iVar18 + local_406c * 4),
                             *(undefined4 *)(iVar18 + iStack_4068 * 4),
                             *(undefined4 *)(iVar5 + local_406c * 4),
                             *(undefined4 *)(iVar5 + iStack_4068 * 4),(uVar7 & 0xffff) >> 0xc,
                             (uVar8 & 0xffff) >> 0xc);
        uVar7 = uVar7 + iVar12;
        uVar8 = uVar8 + iVar16;
        *puVar1 = uVar2;
      }
    }
  }
  return param_1;
}
