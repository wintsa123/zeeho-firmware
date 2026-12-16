// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x598、0x44c，返回处理结果。
// 名称：FUN_000428f8
// 地址：0x428f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000428f8(int param_1)

{
  if (((*(int *)(param_1 + 0x598) == 1) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(int *)(param_1 + 0x40) == 0x2e)) {
    return *(int *)(param_1 + 0x44c) != 2;
  }
  return false;
}
