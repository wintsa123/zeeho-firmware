// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2348，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027f000
// 地址：0x27f000
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027f000(int param_1)

{
  if (*(int *)(param_1 + 0x6d0) == 0) {
    return;
  }
  FUN_002c2348(*(int *)(param_1 + 0x720) + 4,0x7fffffff,0);
  return;
}
