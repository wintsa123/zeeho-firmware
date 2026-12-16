// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b57f0c、FUN_41ad8038、VectorSignedToFloat、ceilf、floorf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5754c
// 地址：0x41b5754c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5754c(int param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                 float *param_7,int *param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;

  if (param_9 == 0x100) {
    param_9 = 0x100;
    FUN_41b57f0c();
    return;
  }
  param_9 = param_9 * 0xff >> 8;
  fVar25 = *param_6;
  fVar18 = param_6[2];
  iVar8 = *param_8;
  iVar13 = param_8[2];
  iVar1 = FUN_41ad8038();
  fVar24 = param_6[3];
  fVar26 = fVar25 + fVar18;
  iVar2 = FUN_41ad8038(fVar26);
  fVar22 = param_6[1];
  fVar23 = fVar22 + fVar24;
  iVar3 = FUN_41ad8038();
  iVar4 = FUN_41ad8038(fVar23);
  iVar14 = iVar2;
  if (iVar2 < iVar1) {
    iVar14 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = iVar4;
  if (iVar4 < iVar3) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  if (iVar1 < iVar8) {
    iVar1 = iVar8;
  }
  if (iVar13 + 1 <= iVar14) {
    iVar14 = iVar13 + 1;
  }
  if (iVar1 < iVar14) {
    iVar4 = param_8[1];
    if (param_8[1] < iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = param_8[3] + 1;
    if (iVar2 <= param_8[3] + 1) {
      iVar3 = iVar2;
    }
    if (iVar4 < iVar3) {
      fVar20 = param_7[2];
      fVar21 = *param_7;
      fVar18 = fVar18 / fVar20;
      in_fpscr = in_fpscr & 0xfffffff;
      iVar2 = (int)(65536.0 / fVar18);
      fVar16 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (0.0 <= fVar18) {
        fVar18 = ceilf(((fVar16 + 0.5) - fVar25) * fVar17);
        fVar21 = fVar21 * 65536.0;
        iVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        iVar8 = (int)fVar18 + -1;
      }
      else {
        fVar18 = floorf(((fVar16 + 0.5) - fVar26) * fVar17);
        fVar25 = (fVar20 + fVar21) * 65536.0;
        iVar13 = (uint)(0.0 < fVar25) * (int)fVar25;
        iVar8 = (int)fVar18 + 1;
      }
      fVar16 = param_7[3];
      fVar24 = fVar24 / fVar16;
      fVar26 = param_7[1];
      uVar6 = iVar13 + iVar8;
      fVar25 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = (int)(65536.0 / fVar24);
      fVar18 = (float)VectorSignedToFloat(iVar8,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= fVar24) {
        fVar18 = ceilf(((fVar25 + 0.5) - fVar22) * fVar18);
        fVar26 = fVar26 * 65536.0;
        iVar19 = (uint)(0.0 < fVar26) * (int)fVar26;
        iVar13 = (int)fVar18 + -1;
      }
      else {
        fVar18 = floorf(((fVar25 + 0.5) - fVar23) * fVar18);
        fVar24 = (fVar16 + fVar26) * 65536.0;
        iVar19 = (uint)(0.0 < fVar24) * (int)fVar24;
        iVar13 = (int)fVar18 + 1;
      }
      uVar7 = iVar19 + iVar13;
      iVar13 = (iVar3 - iVar4) + -1;
      param_1 = param_2 * iVar4 + iVar1 * 2 + param_1;
      uVar5 = (iVar14 - iVar1) - 1;
      iVar3 = iVar3 - iVar4;
      if (param_5 <= (int)(iVar8 * iVar13 + uVar7 >> 0x10)) {
        iVar3 = iVar13;
      }
      uVar12 = iVar14 - iVar1;
      if (param_4 >> 2 <= iVar2 * uVar5 + uVar6 >> 0x10) {
        uVar12 = uVar5;
      }
      uVar5 = uVar12 >> 3;
      while (bVar15 = iVar3 != 0, iVar3 = iVar3 + -1, bVar15) {
        iVar14 = param_4 * (uVar7 >> 0x10) + param_3;
        uVar10 = uVar6;
        for (iVar1 = param_1; iVar1 != uVar5 * 0x10 + param_1; iVar1 = iVar1 + 0x10) {
          FUN_41b577ba(&param_9,iVar1,*(undefined4 *)(iVar14 + (uVar10 >> 0x10) * 4));
          uVar9 = uVar10 + iVar2 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 2,*(undefined4 *)(iVar14 + (uVar10 + iVar2 >> 0x10) * 4));
          uVar10 = uVar9 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 4,*(undefined4 *)(iVar14 + (uVar9 >> 0x10) * 4));
          uVar9 = uVar10 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 6,*(undefined4 *)(iVar14 + (uVar10 >> 0x10) * 4));
          uVar10 = uVar9 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 8,*(undefined4 *)(iVar14 + (uVar9 >> 0x10) * 4));
          uVar9 = uVar10 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 10,*(undefined4 *)(iVar14 + (uVar10 >> 0x10) * 4));
          uVar11 = uVar9 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 0xc,*(undefined4 *)(iVar14 + (uVar9 >> 0x10) * 4));
          uVar10 = uVar11 + iVar2;
          FUN_41b577ba(&param_9,iVar1 + 0xe,*(undefined4 *)(iVar14 + (uVar11 >> 0x10) * 4));
        }
        uVar10 = uVar6 + iVar2 * uVar5 * 8;
        for (iVar1 = uVar5 << 3; iVar1 < (int)uVar12; iVar1 = iVar1 + 1) {
          uVar9 = uVar10 >> 0x10;
          uVar10 = uVar10 + iVar2;
          FUN_41b577ba(&param_9,param_1 + iVar1 * 2,*(undefined4 *)(iVar14 + uVar9 * 4));
        }
        param_1 = param_1 + param_2;
        uVar7 = uVar7 + iVar8;
      }
    }
  }
  return;
}
