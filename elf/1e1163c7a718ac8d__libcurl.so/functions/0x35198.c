// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035198
// 地址：0x35198
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035198(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    FUN_00035148(param_1,*(undefined4 *)(param_1 + 4),param_2,iVar1,param_4);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return;
}
