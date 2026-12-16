// 功能：实现 inputMethodEvent：处理相关业务逻辑；调用 QGraphicsView::inputMethodEvent、FUN_4186e0fe、QCoreApplication::sendEvent，根据条件分支处理，返回处理结果。
// 名称：inputMethodEvent
// 地址：0x4197888c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::inputMethodEvent(QInputMethodEvent*) */

void __thiscall QGraphicsView::inputMethodEvent(QGraphicsView *this,QInputMethodEvent *param_1)

{
  QObject *pQVar1;

  pQVar1 = (QObject *)FUN_4186e0fe(*(int *)(this + 4) + 0x29c);
  if (pQVar1 == (QObject *)0x0) {
    return;
  }
  QCoreApplication::sendEvent(pQVar1,(QEvent *)param_1);
  return;
}
