// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_0001cda8_1_000360f8、PTR_LAB_0001cdc8_1_00036160，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c9c6
// 地址：0x1c9c6
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001c9c6(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,10,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0001cda8_1_000360f8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001cdc8_1_00036160;
  return param_1;
}
