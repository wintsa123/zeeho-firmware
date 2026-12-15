// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、NAN，操作全局量 LAB_00068ee8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068cd0
// 地址：0x68cd0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00068cd0(int param_1,undefined4 param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;

  iVar2 = *(int *)(param_1 + 0xb48);
  if (iVar2 < 400) {
    *(undefined4 *)(param_1 + (iVar2 + 0x142) * 4) = param_2;
    *(int *)(param_1 + 0xb48) = iVar2 + 1;
    return 0;
  }
  if (iVar2 != 400) {
    *param_3 = *(float *)(param_1 + 0xb4c);
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x504);
  iVar2 = *piVar3;
  piVar7 = (int *)(param_1 + 0xb44);
  iVar6 = 0;
  *param_3 = 0.0;
  fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = 0.0;
  iVar2 = (int)(fVar9 * 0.04);
  piVar8 = piVar3;
  do {
    piVar8 = piVar8 + 1;
    iVar5 = *piVar8;
    if ((iVar5 < iVar2) && (-iVar2 < iVar5)) {
      iVar6 = iVar6 + 1;
      fVar15 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = fVar13 + fVar15;
    }
  } while (piVar8 != piVar7);
  if (iVar6 != 0) {
    fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = 0.0;
    fVar13 = fVar13 / fVar15;
    piVar8 = piVar3;
    do {
      piVar8 = piVar8 + 1;
      iVar6 = *piVar8;
      if ((iVar6 < iVar2) && (-iVar2 < iVar6)) {
        fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 - fVar13;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f;
        in_fpscr = uVar1 | (uint)NAN(fVar16) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = -fVar16;
        }
        fVar10 = fVar10 + fVar16;
      }
    } while (piVar7 != piVar8);
    iVar2 = 0;
    fVar11 = 0.0;
    fVar17 = (fVar10 / fVar15) * 5.0;
    fVar15 = fVar11;
    fVar10 = fVar11;
    fVar16 = fVar11;
    fVar12 = fVar11;
    do {
      piVar3 = piVar3 + 1;
      iVar6 = *piVar3;
      if (((iVar6 < (int)(fVar9 * 0.0025)) && (-(int)(fVar9 * 0.0025) < iVar6)) ||
         ((int)((fVar13 - fVar17) - 1.0) < iVar6 && iVar6 < (int)(fVar13 + fVar17 + 1.0))) {
        iVar2 = iVar2 + 1;
        fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 + fVar18;
        fVar18 = (float)VectorSignedToFloat(iVar2 * iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + fVar16 * fVar14;
        fVar15 = fVar15 + fVar14;
        fVar11 = fVar11 + fVar16;
        fVar10 = fVar10 + fVar18;
      }
    } while (piVar7 != piVar3);
    if (iVar2 != 0) {
      uVar4 = 0;
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = fVar10 - (fVar15 / fVar9) * fVar15;
      if (fVar10 == 0.0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = (fVar12 - (fVar15 / fVar9) * fVar11) / fVar10;
      }
      *param_3 = fVar10;
      goto LAB_00068ee8;
    }
  }
  fVar10 = 0.0;
  uVar4 = 0xffffffff;
LAB_00068ee8:
  *(float *)(param_1 + 0xb4c) = fVar10;
  *(undefined4 *)(param_1 + 0xb48) = 0x191;
  return uVar4;
}
