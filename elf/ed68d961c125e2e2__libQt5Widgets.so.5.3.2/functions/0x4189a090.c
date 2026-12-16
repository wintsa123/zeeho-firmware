// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、VectorSignedToFloat、FUN_41899bd6、FUN_4189ae40、sincosf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189a090
// 地址：0x4189a090
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_4189a090(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  int local_68;
  float local_60;
  float local_5c [2];

  iVar7 = *(int *)(param_2 + 0x48);
  iVar2 = *(int *)(param_2 + 0x14);
  iVar4 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar6 = iVar4 + 1;
  *param_1 = &QArrayData::shared_null;
  iVar5 = iVar5 - iVar2;
  iVar2 = iVar5 + 1;
  if (iVar4 < iVar5) {
    iVar4 = iVar6;
  }
  else {
    iVar4 = iVar2;
  }
  if (iVar7 != 0) {
    iVar5 = *(int *)(param_2 + 0x3c);
    iVar8 = *(int *)(param_2 + 0x40);
    local_68 = __aeabi_idiv((iVar8 + iVar7 + -1) - iVar5,iVar7);
    if (0 < local_68) {
      if ((iVar8 < iVar5) || (1000 < iVar8 - iVar5)) {
        local_68 = __aeabi_idiv(iVar7 + 999,iVar7);
      }
      iVar5 = local_68 + 1;
      uVar3 = QPolygonF::translated & 0x7fffffff;
      uVar9 = iVar5 * 2;
      if ((int)uVar3 < iVar5 * 2) {
        uVar3 = uVar9;
      }
      else {
        iVar5 = (int)QPolygonF::translated._3_1_;
        if (((-1 < QPolygonF::translated._3_1_) && (iVar5 = _operator__, (int)uVar9 < _operator__))
           && ((int)uVar9 < (int)uVar3 >> 1)) {
          uVar3 = uVar9;
        }
      }
      fVar16 = (float)VectorSignedToFloat(iVar4 / 2,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = FUN_41899bd6((int)fVar16,iVar5,uVar3);
      dVar18 = (double)VectorSignedToFloat(iVar6 / 2,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = 0;
      iVar5 = 0;
      dVar17 = (double)VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)(dVar18 + 0.5);
      fVar14 = (float)(dVar17 + 0.5);
      FUN_4189ae40(param_1,uVar9);
      for (; iVar5 <= local_68; iVar5 = iVar5 + 1) {
        iVar2 = iVar5 * 2;
        fVar10 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
        if (*(char *)(param_2 + 100) == '\0') {
          fVar11 = (float)VectorSignedToFloat(iVar5 * 10,(byte)(in_fpscr >> 0x16) & 3);
          fVar10 = (25.132742 - (fVar11 * 3.1415927) / fVar10) / 6.0;
        }
        else {
          fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar10 = 4.712389 - (fVar11 * 3.1415927) / fVar10;
        }
        sincosf(fVar10,local_5c,&local_60);
        fVar11 = local_5c[0];
        fVar10 = local_60;
        if (((iVar5 == 0) || (*(int *)(param_2 + 0x5c) == 0)) ||
           (__aeabi_idivmod(iVar6), extraout_r1 == 0)) {
          fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          pfVar1 = (float *)FUN_4189af48(param_1,iVar2);
          pfVar1[1] = fVar14 - (fVar16 - fVar12) * fVar11;
          *pfVar1 = fVar15 + (fVar16 - fVar12) * fVar10;
          fVar12 = fVar16;
        }
        else {
          fVar12 = fVar16 - 1.0;
          fVar13 = (float)VectorSignedToFloat(iVar4 / 2,(byte)(in_fpscr >> 0x16) & 3);
          pfVar1 = (float *)FUN_4189af48(param_1,iVar2);
          *pfVar1 = fVar15 + (fVar12 - fVar13) * fVar10;
          pfVar1[1] = fVar14 - (fVar12 - fVar13) * fVar11;
        }
        pfVar1 = (float *)FUN_4189af48(param_1,iVar2 + 1);
        iVar6 = iVar6 + iVar7;
        *pfVar1 = fVar15 + fVar12 * fVar10;
        pfVar1[1] = fVar14 - fVar12 * fVar11;
      }
    }
  }
  return param_1;
}
