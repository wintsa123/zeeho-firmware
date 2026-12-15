// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d89c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d8a0
// 地址：0x4d8a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004d8a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((iVar1 != 0) && (param_3 = *(int *)(param_2 + 0xc), param_1 == *(int *)(iVar1 + param_3 * 4)))
  {
    *(undefined4 *)(iVar1 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0004d89c(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_0004d89c(*(undefined4 *)(param_1 + 4),param_2);
  FUN_0004d89c(param_1,param_2);
  return;
}
