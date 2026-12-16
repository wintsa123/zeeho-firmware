// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00039a70
// 地址：0x39a70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039a70(int param_1,int *param_2)

{
  *param_2 = param_1 + 8;
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 8;
  return;
}
