// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLineEdit::~QLineEdit，操作全局量 PTR_LAB_41996994_1_41a335ec、PTR_LAB_41996a28_1_41a336bc，读写参数对象字段，返回处理结果。
// 名称：FUN_41996a08
// 地址：0x41996a08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLineEdit * FUN_41996a08(QLineEdit *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41996994_1_41a335ec;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41996a28_1_41a336bc;
  QLineEdit::~QLineEdit(param_1);
  return param_1;
}
