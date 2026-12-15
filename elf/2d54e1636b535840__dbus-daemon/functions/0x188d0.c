// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c57c，读写参数对象字段。
// 名称：FUN_000188d0
// 地址：0x188d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000188d0(undefined4 *param_1)

{
  FUN_0001c57c(*(undefined4 *)(param_1[1] + 0x24),*param_1);
  *param_1 = 0;
  return;
}
