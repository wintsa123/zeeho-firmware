// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_0001cf00_1_0003646c、PTR_LAB_0001cf20_1_000364e0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c1ec
// 地址：0x1c1ec
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c1ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget();
  FUN_0001b912(&local_14);
  *param_1 = &PTR_FUN_0001cf00_1_0003646c;
  param_1[2] = &PTR_LAB_0001cf20_1_000364e0;
  param_1[4] = &PTR_LAB_0001cf26_1_00036504;
  return param_1;
}
