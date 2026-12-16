// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSpinBox::~QSpinBox，操作全局量 PTR_LAB_419505f8_1_41a2e07c、PTR_LAB_41950f28_1_41a2e168，读写参数对象字段，返回处理结果。
// 名称：FUN_41950f08
// 地址：0x41950f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QSpinBox * FUN_41950f08(QSpinBox *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419505f8_1_41a2e07c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41950f28_1_41a2e168;
  QSpinBox::~QSpinBox(param_1);
  return param_1;
}
