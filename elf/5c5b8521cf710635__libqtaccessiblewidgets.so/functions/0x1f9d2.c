// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_FUN_0002072c_1_000370bc、PTR_LAB_0002074c_1_00037124，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f9d2
// 地址：0x1f9d2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001f9d2(QAccessibleWidget *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,9,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)param_1 = &PTR_FUN_0002072c_1_000370bc;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002074c_1_00037124;
  return param_1;
}
