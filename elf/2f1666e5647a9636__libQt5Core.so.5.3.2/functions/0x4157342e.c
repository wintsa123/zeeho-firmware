// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::QDateTime、FUN_414e5ca0，读写参数对象字段，返回处理结果。
// 名称：FUN_4157342e
// 地址：0x4157342e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4157342e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  QDateTime::QDateTime((QDateTime *)(param_1 + 3),(QDateTime *)(param_2 + 3));
  FUN_414e5ca0(param_1 + 4,param_2 + 4);
  return param_1;
}
