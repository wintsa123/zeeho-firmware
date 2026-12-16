// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006cebc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006cf6c
// 地址：0x6cf6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cf6c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  double *pdVar3;
  double in_d0;
  int local_14;

  local_14 = param_2;
  iVar1 = FUN_0006cebc(param_1,&local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    pdVar3 = (double *)(*param_1 + local_14 * 8);
    *(double *)(param_1 + 4) = *(double *)(param_1 + 4) - *pdVar3;
    *pdVar3 = in_d0;
    *(double *)(param_1 + 4) = *(double *)(param_1 + 4) + in_d0;
  }
  return uVar2;
}
