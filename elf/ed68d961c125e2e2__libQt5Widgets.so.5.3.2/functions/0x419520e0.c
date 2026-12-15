// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::~QWidget，操作全局量 PTR_LAB_41996a48_1_41a33714、PTR_LAB_41952108_1_41a337e4，读写参数对象字段，返回处理结果。
// 名称：FUN_419520e0
// 地址：0x419520e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_419520e0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41996a48_1_41a33714;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41952108_1_41a337e4;
  QWidget::~QWidget(param_1);
  return param_1;
}
