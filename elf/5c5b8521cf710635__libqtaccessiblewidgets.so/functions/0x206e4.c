// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAccessibleWidget::~QAccessibleWidget，操作全局量 PTR_FUN_000206e4_1_00037030、PTR_LAB_0002070c_1_00037098，读写参数对象字段，返回处理结果。
// 名称：FUN_000206e4
// 地址：0x206e4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000206e4(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000206e4_1_00037030;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002070c_1_00037098;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
