// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_0005f9fc
// 地址：0x5f9fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f9fc(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  return *(undefined4 *)(param_1[1] * 4 + *param_1);
}
