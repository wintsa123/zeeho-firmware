// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025410
// 地址：0x25410
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00025410(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return false;
  }
  return *(int *)((*(int *)(param_1 + 0x10) + -1) * 0x14 + param_1 + 0x38) != 0;
}
