// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7339f。
// 名称：FUN_000733d4
// 地址：0x733d4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000733d4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = 0x7339f;
  return;
}
