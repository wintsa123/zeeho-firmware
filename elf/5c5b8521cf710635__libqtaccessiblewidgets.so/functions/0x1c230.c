// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_0001cde8_1_00036184、PTR_LAB_0001ce08_1_000361ec，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c230
// 地址：0x1c230
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001c230(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,10,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0001cde8_1_00036184;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001ce08_1_000361ec;
  return param_1;
}
