// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_000506d8
// 地址：0x506d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000506d8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  return;
}
