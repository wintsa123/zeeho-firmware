// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41942ba6、QWidget::update，读写参数对象字段。
// 名称：FUN_41942bd0
// 地址：0x41942bd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41942bd0(int param_1)

{
  QWidget *this;
  QRect aQStack_20 [20];

  this = *(QWidget **)(param_1 + 0x3c);
  FUN_41942ba6(aQStack_20,param_1);
  QWidget::update(this,aQStack_20);
  return;
}
