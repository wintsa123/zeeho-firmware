// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_41b9ff94
// 地址：0x41b9ff94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ff94(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  return;
}
