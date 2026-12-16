// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::QAccessibleWidget、FUN_0001b912，操作全局量 PTR_LAB_0001e3b8_1_00036f44、PTR_FUN_0001e306_1_00036edc，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dd1a
// 地址：0x1dd1a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001dd1a(QAccessibleWidget *param_1,undefined4 param_2)

{
  undefined4 *local_14;

  local_14 = &QArrayData::shared_null;
  QAccessibleWidget::QAccessibleWidget(param_1,param_2,0x3c,&local_14,param_1);
  FUN_0001b912(&local_14);
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e3b8_1_00036f44;
  *(undefined ***)param_1 = &PTR_FUN_0001e306_1_00036edc;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  return param_1;
}
