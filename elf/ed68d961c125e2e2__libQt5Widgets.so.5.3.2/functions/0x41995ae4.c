// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::~QWidget，操作全局量 PTR_LAB_41995a5c_1_41a32c9c、PTR_LAB_41995b04_1_41a32d6c，读写参数对象字段，返回处理结果。
// 名称：FUN_41995ae4
// 地址：0x41995ae4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41995ae4(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41995a5c_1_41a32c9c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995b04_1_41a32d6c;
  QWidget::~QWidget(param_1);
  return param_1;
}
