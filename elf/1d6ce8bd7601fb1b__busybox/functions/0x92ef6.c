// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092ef6
// 地址：0x92ef6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00092ef6(int param_1)

{
  int iVar1;

  while (param_1 != 0) {
    iVar1 = param_1 + -8;
    param_1 = *(int *)(param_1 + -4);
    FUN_0008603c(iVar1);
  }
  return;
}
