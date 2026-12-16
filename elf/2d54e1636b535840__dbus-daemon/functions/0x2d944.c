// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffff、0x8000000。
// 名称：FUN_0002d944
// 地址：0x2d944
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d944(int param_1,int param_2)

{
  if (0x7ffffff < param_2) {
    param_2 = 0x8000000;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0x18) = param_2;
  return;
}
