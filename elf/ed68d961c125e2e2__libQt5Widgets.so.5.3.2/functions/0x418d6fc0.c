// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_418d6fc0
// 地址：0x418d6fc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6fc0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  return;
}
