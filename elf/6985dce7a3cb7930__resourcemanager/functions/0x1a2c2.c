// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001a2c2
// 地址：0x1a2c2
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001a2c2(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}
