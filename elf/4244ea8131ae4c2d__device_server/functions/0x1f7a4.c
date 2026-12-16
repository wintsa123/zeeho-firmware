// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a0a、0x104，返回处理结果。
// 名称：FUN_0001f7a4
// 地址：0x1f7a4
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001f7a4(int param_1,int param_2)

{
  if (*(short *)(param_2 + 8) == 0x1a0a) {
    if (*(int *)(param_1 + 0x1c) == 0x54) {
      return (ushort)(*(short *)(param_2 + 10) - 0x101U) < 8;
    }
    if (*(int *)(param_1 + 0x1c) == 0x4d) {
      return *(short *)(param_2 + 10) == 0x104;
    }
  }
  return false;
}
