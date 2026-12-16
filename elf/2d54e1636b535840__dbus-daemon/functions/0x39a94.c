// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039a94
// 地址：0x39a94
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039a94(int param_1,int *param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) {
    *param_2 = param_1 + 8;
  }
  return;
}
