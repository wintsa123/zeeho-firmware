// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_000207ac_1_000371d4、PTR_LAB_000207cc_1_0003723c，读写参数对象字段，返回处理结果。
// 名称：FUN_000207ac
// 地址：0x207ac
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000207ac(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000207ac_1_000371d4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000207cc_1_0003723c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
