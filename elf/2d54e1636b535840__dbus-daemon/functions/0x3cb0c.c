// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033540、FUN_000309b0，读写参数对象字段，返回处理结果。
// 名称：FUN_0003cb0c
// 地址：0x3cb0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cb0c(int param_1)

{
  FUN_00033540(param_1 + 0x10);
  FUN_000309b0(param_1 + 0x10);
  FUN_000309b0(param_1);
  return 1;
}
