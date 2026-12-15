// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001ff44
// 地址：0x1ff44
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001ff44(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0xc);
  *(undefined4 *)(iVar1 + 0x34) = param_2;
  *(undefined4 *)(iVar1 + 0x38) = param_3;
  return;
}
