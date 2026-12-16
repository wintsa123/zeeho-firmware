// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_000216d8_1_000378c4、PTR_LAB_000216f8_1_0003792c，读写参数对象字段，返回处理结果。
// 名称：FUN_000216d8
// 地址：0x216d8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000216d8(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000216d8_1_000378c4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000216f8_1_0003792c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
