// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_415a383c_1、DAT_415a3841，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_415a44b8
// 地址：0x415a44b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a44b8(undefined4 *param_1)

{
  param_1[9] = QArrayData::shared_null;
  param_1[10] = 0xffffffff;
  *param_1 = &LAB_415a383c_1;
  param_1[1] = &DAT_415a3841;
  param_1[2] = &DAT_415a3843;
  param_1[3] = &DAT_415a3845;
  param_1[4] = &LAB_415a3846_1;
  param_1[5] = &DAT_415a384b;
  param_1[6] = 0;
  param_1[7] = 4;
  param_1[8] = 0;
  return param_1;
}
