// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000385e0、FUN_000309b0、FUN_0002fb1c、FUN_0003b67c、FUN_000305c4，使用字符串 "client"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003976e
// 地址：0x3976e
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003976e(int param_1)

{
  FUN_000385e0();
  if (*(char **)(param_1 + 4) == "client") {
    FUN_000309b0(param_1 + 0x80);
    FUN_0002fb1c(param_1 + 0x7c);
  }
  else {
    FUN_000309b0(param_1 + 0x84);
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0003b67c();
  }
  FUN_000309b0(param_1 + 0x4c);
  FUN_000309b0(param_1 + 100);
  FUN_000309b0(param_1 + 0x30);
  FUN_000309b0(param_1 + 8);
  FUN_000309b0(param_1 + 0x18);
  FUN_000305c4(*(undefined4 *)(param_1 + 0x74));
  FUN_00023a6c(*(undefined4 *)(param_1 + 0x40));
  FUN_00023a6c(*(undefined4 *)(param_1 + 0x44));
  FUN_00023a6c(*(undefined4 *)(param_1 + 0x48));
  FUN_000305a8(param_1);
  return;
}
