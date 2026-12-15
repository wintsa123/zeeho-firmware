// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEasingCurve::QEasingCurve，读写参数对象字段，返回处理结果。
// 名称：FUN_4198bc34
// 地址：0x4198bc34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198bc34(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  QEasingCurve::QEasingCurve((QEasingCurve *)(param_1 + 6),(QEasingCurve *)(param_2 + 6));
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  return param_1;
}
