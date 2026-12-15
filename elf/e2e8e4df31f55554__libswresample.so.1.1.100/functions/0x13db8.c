// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013db8
// 地址：0x13db8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013db8(double *param_1,undefined4 *param_2,int param_3,int param_4,double *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  double *pdVar3;
  undefined4 *puVar4;
  double *pdVar5;
  double *pdVar6;
  undefined4 *puVar7;
  double *pdVar8;
  uint in_fpscr;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  pdVar8 = (double *)((int)param_5 + param_4 * -3);
  if (param_1 < pdVar8) {
    if (param_3 == 1) {
      puVar7 = (undefined4 *)((int)param_2 + 2);
      do {
        puVar4 = (undefined4 *)((int)param_2 + 1);
        uVar2 = *param_2;
        pdVar6 = (double *)((int)param_1 + param_4);
        param_2 = param_2 + 1;
        dVar12 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
        pdVar5 = (double *)((int)param_1 + param_4 * 2);
        dVar13 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(*puVar7,(byte)(in_fpscr >> 0x16) & 3);
        pdVar3 = (double *)(param_4 * 3 + (int)param_1);
        dVar10 = (double)VectorSignedToFloat(*(undefined4 *)((int)puVar7 + 1),
                                             (byte)(in_fpscr >> 0x16) & 3);
        *param_1 = dVar13 * 4.656612873077393e-10;
        param_1 = (double *)((int)param_1 + param_4 * 4);
        *pdVar6 = dVar12 * 4.656612873077393e-10;
        *pdVar5 = dVar11 * 4.656612873077393e-10;
        *pdVar3 = dVar10 * 4.656612873077393e-10;
        puVar7 = puVar7 + 1;
      } while (param_1 < pdVar8);
    }
    else {
      puVar7 = (undefined4 *)((int)param_2 + param_3 * 2);
      do {
        puVar1 = (undefined4 *)((int)param_2 + param_3);
        uVar2 = *param_2;
        uVar9 = *puVar7;
        param_2 = param_2 + param_3;
        puVar4 = (undefined4 *)((int)puVar7 + param_3);
        dVar12 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        puVar7 = puVar7 + param_3;
        dVar13 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
        pdVar5 = (double *)((int)param_1 + param_4 * 2);
        dVar10 = (double)VectorSignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = dVar13 * 4.656612873077393e-10;
        *(double *)((int)param_1 + param_4) = dVar12 * 4.656612873077393e-10;
        pdVar3 = (double *)(param_4 * 3 + (int)param_1);
        param_1 = (double *)((int)param_1 + param_4 * 4);
        *pdVar5 = dVar11 * 4.656612873077393e-10;
        *pdVar3 = dVar10 * 4.656612873077393e-10;
      } while (param_1 < pdVar8);
    }
  }
  for (; param_1 < param_5; param_1 = (double *)((int)param_1 + param_4)) {
    uVar2 = *param_2;
    param_2 = (undefined4 *)((int)param_2 + param_3);
    dVar10 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = dVar10 * 4.656612873077393e-10;
  }
  return;
}
