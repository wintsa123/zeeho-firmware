// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、ceilf、floorf、FUN_41baf886，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baf8fc
// 地址：0x41baf8fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baf8fc(int param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                 float *param_7,int *param_8,undefined1 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint local_78;

  fVar24 = *param_6;
  fVar17 = param_6[2];
  iVar7 = *param_8;
  iVar12 = param_8[2];
  iVar1 = FUN_41ad8038();
  fVar23 = param_6[3];
  fVar25 = fVar24 + fVar17;
  iVar2 = FUN_41ad8038(fVar25);
  fVar21 = param_6[1];
  fVar22 = fVar21 + fVar23;
  iVar3 = FUN_41ad8038();
  iVar4 = FUN_41ad8038(fVar22);
  iVar13 = iVar2;
  if (iVar2 < iVar1) {
    iVar13 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = iVar4;
  if (iVar4 < iVar3) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  if (iVar1 < iVar7) {
    iVar1 = iVar7;
  }
  if (iVar12 + 1 <= iVar13) {
    iVar13 = iVar12 + 1;
  }
  if (iVar1 < iVar13) {
    iVar4 = param_8[1];
    if (param_8[1] < iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = param_8[3] + 1;
    if (iVar2 <= param_8[3] + 1) {
      iVar3 = iVar2;
    }
    if (iVar4 < iVar3) {
      fVar19 = param_7[2];
      fVar20 = *param_7;
      fVar17 = fVar17 / fVar19;
      in_fpscr = in_fpscr & 0xfffffff;
      iVar2 = (int)(65536.0 / fVar17);
      fVar15 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (0.0 <= fVar17) {
        fVar17 = ceilf(((fVar15 + 0.5) - fVar24) * fVar16);
        fVar20 = fVar20 * 65536.0;
        iVar12 = (uint)(0.0 < fVar20) * (int)fVar20;
        iVar7 = (int)fVar17 + -1;
      }
      else {
        fVar17 = floorf(((fVar15 + 0.5) - fVar25) * fVar16);
        fVar24 = (fVar19 + fVar20) * 65536.0;
        iVar12 = (uint)(0.0 < fVar24) * (int)fVar24;
        iVar7 = (int)fVar17 + 1;
      }
      fVar15 = param_7[3];
      fVar23 = fVar23 / fVar15;
      fVar25 = param_7[1];
      uVar6 = iVar12 + iVar7;
      fVar24 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = (int)(65536.0 / fVar23);
      fVar17 = (float)VectorSignedToFloat(iVar7,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= fVar23) {
        fVar17 = ceilf(((fVar24 + 0.5) - fVar21) * fVar17);
        fVar25 = fVar25 * 65536.0;
        iVar18 = (uint)(0.0 < fVar25) * (int)fVar25;
        iVar12 = (int)fVar17 + -1;
      }
      else {
        fVar17 = floorf(((fVar24 + 0.5) - fVar22) * fVar17);
        fVar23 = (fVar15 + fVar25) * 65536.0;
        iVar18 = (uint)(0.0 < fVar23) * (int)fVar23;
        iVar12 = (int)fVar17 + 1;
      }
      local_78 = iVar18 + iVar12;
      iVar12 = (iVar3 - iVar4) + -1;
      param_1 = param_1 + param_2 * iVar4 + iVar1 * 2;
      uVar5 = (iVar13 - iVar1) - 1;
      iVar3 = iVar3 - iVar4;
      if (param_5 <= (int)(iVar7 * iVar12 + local_78 >> 0x10)) {
        iVar3 = iVar12;
      }
      uVar11 = iVar13 - iVar1;
      if (param_4 >> 2 <= iVar2 * uVar5 + uVar6 >> 0x10) {
        uVar11 = uVar5;
      }
      uVar5 = uVar11 >> 3;
      iVar1 = (uVar11 + uVar5 * -8) * 2;
      if ((int)uVar11 < (int)(uVar5 * 8)) {
        iVar1 = 0;
      }
      while (bVar14 = iVar3 != 0, iVar3 = iVar3 + -1, bVar14) {
        iVar4 = param_4 * (local_78 >> 0x10) + param_3;
        uVar9 = uVar6;
        for (iVar13 = param_1; iVar13 != uVar5 * 0x10 + param_1; iVar13 = iVar13 + 0x10) {
          FUN_41baf886(&param_9,iVar13,*(undefined4 *)(iVar4 + (uVar9 >> 0x10) * 4));
          uVar8 = uVar9 + iVar2 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 2,*(undefined4 *)(iVar4 + (uVar9 + iVar2 >> 0x10) * 4));
          uVar9 = uVar8 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 4,*(undefined4 *)(iVar4 + (uVar8 >> 0x10) * 4));
          uVar8 = uVar9 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 6,*(undefined4 *)(iVar4 + (uVar9 >> 0x10) * 4));
          uVar9 = uVar8 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 8,*(undefined4 *)(iVar4 + (uVar8 >> 0x10) * 4));
          uVar8 = uVar9 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 10,*(undefined4 *)(iVar4 + (uVar9 >> 0x10) * 4));
          uVar10 = uVar8 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 0xc,*(undefined4 *)(iVar4 + (uVar8 >> 0x10) * 4));
          uVar9 = uVar10 + iVar2;
          FUN_41baf886(&param_9,iVar13 + 0xe,*(undefined4 *)(iVar4 + (uVar10 >> 0x10) * 4));
        }
        uVar9 = uVar6 + iVar2 * uVar5 * 8;
        for (iVar13 = uVar5 << 3; iVar13 < (int)uVar11; iVar13 = iVar13 + 1) {
          uVar8 = uVar9 >> 0x10;
          uVar9 = uVar9 + iVar2;
          FUN_41baf886(&param_9,param_1 + iVar13 * 2,*(undefined4 *)(iVar4 + uVar8 * 4));
        }
        FUN_41baf8aa(&param_9,param_1 + iVar1 + uVar5 * 0x10);
        param_1 = param_1 + param_2;
        local_78 = local_78 + iVar7;
      }
    }
  }
  return;
}
