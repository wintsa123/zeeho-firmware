// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00035620
// 地址：0x35620
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00035620(int param_1)

{
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  return;
}
