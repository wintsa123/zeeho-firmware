// 功能：实现 inputMethodEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::inputMethodEvent、FUN_4186e0fe、QWidget::focusWidget、FUN_418739be、QCoreApplication::sendEvent，根据条件分支处理，返回处理结果。
// 名称：inputMethodEvent
// 地址：0x41964596
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::inputMethodEvent(QInputMethodEvent*) */

void __thiscall
QGraphicsProxyWidget::inputMethodEvent(QGraphicsProxyWidget *this,QInputMethodEvent *param_1)

{
  QWidget *this_00;
  QObject *pQVar1;
  int iVar2;

  this_00 = (QWidget *)FUN_4186e0fe(*(int *)(this + 0xc) + 0xfc);
  pQVar1 = (QObject *)QWidget::focusWidget(this_00);
  if ((pQVar1 == (QObject *)0x0) || (iVar2 = FUN_418739be(pQVar1,0xe), iVar2 == 0)) {
    return;
  }
  QCoreApplication::sendEvent(pQVar1,(QEvent *)param_1);
  return;
}
