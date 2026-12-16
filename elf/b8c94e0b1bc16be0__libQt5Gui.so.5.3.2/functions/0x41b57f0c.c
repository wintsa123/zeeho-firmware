// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、ceilf、floorf、FUN_41b572a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b57f0c
// 地址：0x41b57f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57f0c(int param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                 float *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;

  fVar26 = *param_6;
  fVar19 = param_6[2];
  iVar10 = *param_8;
  iVar11 = param_8[2];
  iVar1 = FUN_41ad8038();
  fVar25 = param_6[3];
  fVar27 = fVar26 + fVar19;
  iVar2 = FUN_41ad8038(fVar27);
  fVar23 = param_6[1];
  fVar24 = fVar23 + fVar25;
  iVar3 = FUN_41ad8038();
  iVar4 = FUN_41ad8038(fVar24);
  iVar12 = iVar2;
  if (iVar2 < iVar1) {
    iVar12 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = iVar4;
  if (iVar4 < iVar3) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  if (iVar1 < iVar10) {
    iVar1 = iVar10;
  }
  if (iVar11 + 1 <= iVar12) {
    iVar12 = iVar11 + 1;
  }
  if (iVar1 < iVar12) {
    iVar4 = param_8[1];
    if (param_8[1] < iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = param_8[3] + 1;
    if (iVar2 <= param_8[3] + 1) {
      iVar3 = iVar2;
    }
    if (iVar4 < iVar3) {
      fVar21 = param_7[2];
      fVar22 = *param_7;
      fVar19 = fVar19 / fVar21;
      in_fpscr = in_fpscr & 0xfffffff;
      iVar2 = (int)(65536.0 / fVar19);
      fVar17 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (0.0 <= fVar19) {
        fVar19 = ceilf(((fVar17 + 0.5) - fVar26) * fVar18);
        fVar22 = fVar22 * 65536.0;
        iVar11 = (uint)(0.0 < fVar22) * (int)fVar22;
        iVar10 = (int)fVar19 + -1;
      }
      else {
        fVar19 = floorf(((fVar17 + 0.5) - fVar27) * fVar18);
        fVar26 = (fVar21 + fVar22) * 65536.0;
        iVar11 = (uint)(0.0 < fVar26) * (int)fVar26;
        iVar10 = (int)fVar19 + 1;
      }
      fVar17 = param_7[3];
      fVar25 = fVar25 / fVar17;
      fVar27 = param_7[1];
      uVar8 = iVar11 + iVar10;
      fVar26 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar10 = (int)(65536.0 / fVar25);
      fVar19 = (float)VectorSignedToFloat(iVar10,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= fVar25) {
        fVar19 = ceilf(((fVar26 + 0.5) - fVar23) * fVar19);
        fVar27 = fVar27 * 65536.0;
        iVar20 = (uint)(0.0 < fVar27) * (int)fVar27;
        iVar11 = (int)fVar19 + -1;
      }
      else {
        fVar19 = floorf(((fVar26 + 0.5) - fVar24) * fVar19);
        fVar25 = (fVar17 + fVar27) * 65536.0;
        iVar20 = (uint)(0.0 < fVar25) * (int)fVar25;
        iVar11 = (int)fVar19 + 1;
      }
      iVar5 = (iVar3 - iVar4) + -1;
      uVar7 = iVar20 + iVar11;
      param_1 = param_2 * iVar4 + iVar1 * 2 + param_1;
      iVar3 = iVar3 - iVar4;
      if (param_5 <= (int)(iVar10 * iVar5 + uVar7 >> 0x10)) {
        iVar3 = iVar5;
      }
      uVar6 = (iVar12 - iVar1) - 1;
      uVar9 = iVar12 - iVar1;
      if (param_4 >> 2 <= iVar2 * uVar6 + uVar8 >> 0x10) {
        uVar9 = uVar6;
      }
      uVar6 = uVar9 >> 3;
      while (bVar16 = iVar3 != 0, iVar3 = iVar3 + -1, bVar16) {
        iVar12 = param_4 * (uVar7 >> 0x10) + param_3;
        uVar14 = uVar8;
        for (iVar1 = param_1; iVar1 != uVar6 * 0x10 + param_1; iVar1 = iVar1 + 0x10) {
          FUN_41b572a2(iVar1,*(undefined4 *)(iVar12 + (uVar14 >> 0x10) * 4));
          uVar13 = uVar14 + iVar2 + iVar2;
          FUN_41b572a2(iVar1 + 2,*(undefined4 *)(iVar12 + (uVar14 + iVar2 >> 0x10) * 4));
          uVar14 = uVar13 + iVar2;
          FUN_41b572a2(iVar1 + 4,*(undefined4 *)(iVar12 + (uVar13 >> 0x10) * 4));
          uVar13 = uVar14 + iVar2;
          FUN_41b572a2(iVar1 + 6,*(undefined4 *)(iVar12 + (uVar14 >> 0x10) * 4));
          uVar14 = uVar13 + iVar2;
          FUN_41b572a2(iVar1 + 8,*(undefined4 *)(iVar12 + (uVar13 >> 0x10) * 4));
          uVar13 = uVar14 + iVar2;
          FUN_41b572a2(iVar1 + 10,*(undefined4 *)(iVar12 + (uVar14 >> 0x10) * 4));
          uVar15 = uVar13 + iVar2;
          FUN_41b572a2(iVar1 + 0xc,*(undefined4 *)(iVar12 + (uVar13 >> 0x10) * 4));
          uVar14 = uVar15 + iVar2;
          FUN_41b572a2(iVar1 + 0xe,*(undefined4 *)(iVar12 + (uVar15 >> 0x10) * 4));
        }
        uVar14 = uVar8 + iVar2 * uVar6 * 8;
        for (iVar1 = uVar6 << 3; iVar1 < (int)uVar9; iVar1 = iVar1 + 1) {
          uVar13 = uVar14 >> 0x10;
          uVar14 = uVar14 + iVar2;
          FUN_41b572a2(param_1 + iVar1 * 2,*(undefined4 *)(iVar12 + uVar13 * 4));
        }
        param_1 = param_1 + param_2;
        uVar7 = uVar7 + iVar10;
      }
    }
  }
  return;
}
