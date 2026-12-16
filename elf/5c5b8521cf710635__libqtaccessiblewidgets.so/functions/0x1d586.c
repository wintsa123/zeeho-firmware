// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_0001d894_1_000368fc、PTR_LAB_0001d8b4_1_00036978，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d586
// 地址：0x1d586
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d586(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget();
  FUN_0001b912(&local_14);
  *param_1 = &PTR_FUN_0001d894_1_000368fc;
  param_1[2] = &PTR_LAB_0001d8b4_1_00036978;
  param_1[4] = &PTR_LAB_0001d8ba_1_0003699c;
  return param_1;
}
