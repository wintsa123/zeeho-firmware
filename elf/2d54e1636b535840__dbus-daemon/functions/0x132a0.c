// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001509c、FUN_000354d8，读写参数对象字段。
// 名称：FUN_000132a0
// 地址：0x132a0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000132a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0001509c(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10));
  FUN_000354d8(uVar1,param_1);
  return;
}
