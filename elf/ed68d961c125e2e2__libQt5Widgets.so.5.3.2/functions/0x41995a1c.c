// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolButton::~QToolButton，操作全局量 PTR_LAB_41995994_1_41a32b74、PTR_LAB_41995a3c_1_41a32c50，读写参数对象字段，返回处理结果。
// 名称：FUN_41995a1c
// 地址：0x41995a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_41995a1c(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41995994_1_41a32b74;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995a3c_1_41a32c50;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
