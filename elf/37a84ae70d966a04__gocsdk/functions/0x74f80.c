// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074e6c、VectorSignedToFloat，操作全局量 LAB_00075008，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074f80
// 地址：0x74f80
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074f80(int param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  float *pfVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;

  FUN_00074e6c(param_1,param_3,param_5,param_4,param_4);
  iVar5 = *(int *)(param_1 + 8);
  pfVar6 = (float *)*param_4;
  if (iVar5 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar2 < 1) goto LAB_00075008;
  do {
    fVar8 = 0.0;
    piVar3 = param_2;
    do {
      piVar4 = piVar3 + 1;
      fVar8 = fVar8 + *(float *)(*piVar3 + iVar1);
      piVar3 = piVar4;
    } while (piVar4 != param_2 + iVar2);
    while( true ) {
      iVar1 = iVar1 + 4;
      *pfVar6 = fVar8 / fVar7;
      pfVar6 = pfVar6 + 1;
      if (iVar1 == iVar5 * 4) {
        return;
      }
      if (0 < iVar2) break;
LAB_00075008:
      fVar8 = 0.0;
    }
  } while( true );
}
