// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cfdc，读写参数对象字段。
// 名称：FUN_0002b334
// 地址：0x2b334
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b334(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0002cfcc(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 0x20));
  return;
}
