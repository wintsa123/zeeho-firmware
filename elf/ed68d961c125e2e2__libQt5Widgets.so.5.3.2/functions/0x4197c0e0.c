// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QGraphicsView::focusOutEvent、QWidget::focusOutEvent、FUN_4186e0fe、QCoreApplication::sendEvent，根据条件分支处理，返回处理结果。
// 名称：focusOutEvent
// 地址：0x4197c0e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::focusOutEvent(QFocusEvent*) */

void __thiscall QGraphicsView::focusOutEvent(QGraphicsView *this,QFocusEvent *param_1)

{
  QObject *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QWidget::focusOutEvent((QFocusEvent *)this);
  pQVar1 = (QObject *)FUN_4186e0fe(iVar2 + 0x29c);
  if (pQVar1 == (QObject *)0x0) {
    return;
  }
  QCoreApplication::sendEvent(pQVar1,(QEvent *)param_1);
  return;
}
