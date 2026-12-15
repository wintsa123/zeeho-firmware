// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d110，读写参数对象字段。
// 名称：FUN_0002d124
// 地址：0x2d124
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d124(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002d110();
  *param_1 = uVar1;
  return;
}
