// 功能：QGraphicsWidget：设置 Style。
// 名称：setStyle
// 地址：0x4197ebde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setStyle(QStyle*) */

void __thiscall QGraphicsWidget::setStyle(QGraphicsWidget *this,QStyle *param_1)

{
  undefined4 uVar1;
  QEvent aQStack_1c [16];

  setAttribute(this,0x56,param_1 != (QStyle *)0x0);
  uVar1 = FUN_4197d140();
  FUN_4197f452(uVar1,this,param_1);
  QEvent::QEvent(aQStack_1c,100);
  QCoreApplication::sendEvent((QObject *)this,aQStack_1c);
  QEvent::~QEvent(aQStack_1c);
  return;
}
