// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Unwind_VRS_Get、FUN_000a8768，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a8a6c
// 地址：0xa8a6c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8a6c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14 [2];

  _Unwind_VRS_Get(param_1,0,0xf,0,local_14);
  if (0 < *param_2) {
    *param_2 = *param_2 + -1;
    return 0;
  }
  iVar2 = (local_14[0] & 0xfffffffe) - 1;
  if (param_2[6] == 0) {
    iVar2 = (*(code *)param_2[2])(param_2[4],iVar2,0,0,0);
    param_2[5] = iVar2;
  }
  else {
    iVar2 = FUN_000a8768(param_2[1],iVar2,param_2[2],param_2[3],param_2[4]);
    param_2[5] = iVar2;
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
