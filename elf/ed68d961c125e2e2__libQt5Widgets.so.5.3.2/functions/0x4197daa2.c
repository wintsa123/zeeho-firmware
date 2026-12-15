// 功能：QGraphicsWidget：设置 WindowTitle。
// 名称：setWindowTitle
// 地址：0x4197daa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setWindowTitle(QString const&) */

void __thiscall QGraphicsWidget::setWindowTitle(QGraphicsWidget *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0xc);
  FUN_4197f80a(iVar1);
  QString::operator=(*(QString **)(iVar1 + 0xec),param_1);
  return;
}
