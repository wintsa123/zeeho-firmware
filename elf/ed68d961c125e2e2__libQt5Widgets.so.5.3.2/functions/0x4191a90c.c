// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextEdit::~QTextEdit，操作全局量 PTR_metaObject_41a2c664、PTR_LAB_4191a934_1_41a2c758，读写参数对象字段，返回处理结果。
// 名称：FUN_4191a90c
// 地址：0x4191a90c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextEdit * FUN_4191a90c(QTextEdit *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2c664;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a934_1_41a2c758;
  QTextEdit::~QTextEdit(param_1);
  return param_1;
}
