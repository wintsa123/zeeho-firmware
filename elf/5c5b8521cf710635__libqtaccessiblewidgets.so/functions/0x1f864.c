// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget，操作全局量 DAT_000372ec、DAT_000373b0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f864
// 地址：0x1f864
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f864(undefined4 *param_1)

{
  QAccessibleWidget::QAccessibleWidget();
  *param_1 = &DAT_000372ec;
  param_1[2] = &DAT_000373b0;
  param_1[4] = &DAT_000373d4;
  param_1[5] = &DAT_00037424;
  return param_1;
}
