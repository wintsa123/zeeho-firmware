// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400，返回处理结果。
// 名称：FUN_000266a6
// 地址：0x266a6
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000266a6(int *param_1,uint *param_2)

{
  if ((*param_2 & 0x400) == 0) {
    param_1 = (int *)(param_2[2] + *param_1);
  }
  return param_1;
}
