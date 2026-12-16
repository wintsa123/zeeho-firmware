// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b58ba0、FUN_41ad8038、VectorSignedToFloat、ceilf、floorf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b575d2
// 地址：0x41b575d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b575d2(int param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                 float *param_7,int *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;

  if (param_9 != 0x100) {
    FUN_41b58ba0(param_1,param_2);
    return;
  }
  fVar23 = *param_6;
  iVar6 = *param_8;
  iVar9 = param_8[2];
  fVar15 = param_6[2];
  iVar1 = FUN_41ad8038();
  fVar22 = param_6[3];
  fVar24 = fVar23 + fVar15;
  iVar2 = FUN_41ad8038(fVar24);
  fVar18 = param_6[1];
  fVar19 = fVar18 + fVar22;
  iVar3 = FUN_41ad8038(fVar18);
  iVar4 = FUN_41ad8038(fVar19);
  iVar10 = iVar2;
  if (iVar2 < iVar1) {
    iVar10 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = iVar4;
  if (iVar4 < iVar3) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  if (iVar1 < iVar6) {
    iVar1 = iVar6;
  }
  if (iVar9 + 1 <= iVar10) {
    iVar10 = iVar9 + 1;
  }
  if (iVar1 < iVar10) {
    if (iVar3 < param_8[1]) {
      iVar3 = param_8[1];
    }
    iVar4 = param_8[3] + 1;
    if (iVar2 <= param_8[3] + 1) {
      iVar4 = iVar2;
    }
    if (iVar3 < iVar4) {
      fVar17 = param_7[2];
      fVar15 = fVar15 / fVar17;
      fVar20 = *param_7;
      fVar13 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      iVar2 = (int)(65536.0 / fVar15);
      fVar14 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (0.0 <= fVar15) {
        fVar15 = ceilf(((fVar13 + 0.5) - fVar23) * fVar14);
        fVar20 = fVar20 * 65536.0;
        iVar9 = (uint)(0.0 < fVar20) * (int)fVar20;
        iVar6 = (int)fVar15 + -1;
      }
      else {
        fVar15 = floorf(((fVar13 + 0.5) - fVar24) * fVar14);
        fVar23 = (fVar17 + fVar20) * 65536.0;
        iVar9 = (uint)(0.0 < fVar23) * (int)fVar23;
        iVar6 = (int)fVar15 + 1;
      }
      fVar24 = param_7[3];
      fVar22 = fVar22 / fVar24;
      fVar13 = param_7[1];
      fVar23 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar21 = (int)(65536.0 / fVar22);
      fVar15 = (float)VectorSignedToFloat(iVar21,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= fVar22) {
        fVar15 = ceilf(((fVar23 + 0.5) - fVar18) * fVar15);
        fVar13 = fVar13 * 65536.0;
        iVar16 = (uint)(0.0 < fVar13) * (int)fVar13;
        iVar11 = (int)fVar15 + -1;
      }
      else {
        fVar15 = floorf(((fVar23 + 0.5) - fVar19) * fVar15);
        fVar22 = (fVar24 + fVar13) * 65536.0;
        iVar16 = (uint)(0.0 < fVar22) * (int)fVar22;
        iVar11 = (int)fVar15 + 1;
      }
      iVar5 = (iVar4 - iVar3) + -1;
      uVar7 = iVar16 + iVar11;
      iVar4 = iVar4 - iVar3;
      if (param_5 <= (int)(iVar21 * iVar5 + uVar7 >> 0x10)) {
        iVar4 = iVar5;
      }
      iVar11 = (iVar10 - iVar1) + -1;
      iVar10 = iVar10 - iVar1;
      if (param_4 >> 2 <= (uint)(iVar2 * iVar11 + iVar9 + iVar6) >> 0x10) {
        iVar10 = iVar11;
      }
      iVar3 = param_1 + param_2 * iVar3 + iVar1 * 4 + iVar10 * 4;
      while (bVar12 = iVar4 != 0, iVar4 = iVar4 + -1, bVar12) {
        uVar8 = iVar9 + iVar6;
        for (iVar1 = iVar10 * -4 + iVar3; iVar1 != iVar3; iVar1 = iVar1 + 4) {
          iVar1 = FUN_41b57262(iVar1,*(undefined4 *)
                                      (param_3 + (uVar8 >> 0x10) * 4 + param_4 * (uVar7 >> 0x10)));
          uVar8 = uVar8 + iVar2;
        }
        uVar7 = uVar7 + iVar21;
        iVar3 = iVar3 + param_2;
      }
    }
  }
  return;
}
