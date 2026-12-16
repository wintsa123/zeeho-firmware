// 功能：QWidget：创建 WindowContainer。
// 名称：createWindowContainer
// 地址：0x41895d64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::createWindowContainer(QWindow*, QWidget*, QFlags<Qt::WindowType>) */

QWindowContainer * __thiscall
QWidget::createWindowContainer
          (QWidget *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  QWindowContainer *pQVar1;

  pQVar1 = operator_new(0x18);
  QWindowContainer::QWindowContainer(pQVar1,this,param_1,param_2,param_4);
  return pQVar1;
}
