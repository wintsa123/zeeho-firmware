// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a500、FUN_0001f900，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aa0c
// 地址：0x2aa0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aa0c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002a500();
  FUN_0001f900(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
