// 功能：QWidget：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x41886708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setContentsMargins(int, int, int, int) */

void __thiscall
QWidget::setContentsMargins(QWidget *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  QSize aQStack_44 [8];
  QSize aQStack_3c [8];
  QResizeEvent aQStack_34 [32];

  iVar1 = *(int *)(this + 4);
  if ((((*(short *)(iVar1 + 0x84) != param_1) || (*(short *)(iVar1 + 0x86) != param_2)) ||
      (*(short *)(iVar1 + 0x88) != param_3)) || (*(short *)(iVar1 + 0x8a) != param_4)) {
    *(short *)(iVar1 + 0x84) = (short)param_1;
    *(short *)(iVar1 + 0x86) = (short)param_2;
    *(short *)(iVar1 + 0x88) = (short)param_3;
    *(short *)(iVar1 + 0x8a) = (short)param_4;
    if (*(QLayout **)(iVar1 + 0x50) == (QLayout *)0x0) {
      updateGeometry(this);
    }
    else {
      QLayout::update(*(QLayout **)(iVar1 + 0x50));
    }
    iVar1 = isVisible(this);
    if (iVar1 == 0) {
      setAttribute(this,0x23,1);
    }
    else {
      update(this);
      FUN_41876a52(aQStack_44,*(int *)(this + 0x14) + 0x10);
      FUN_41876a52(aQStack_3c,*(int *)(this + 0x14) + 0x10);
      QResizeEvent::QResizeEvent(aQStack_34,aQStack_44,aQStack_3c);
      QCoreApplication::sendEvent((QObject *)this,(QEvent *)aQStack_34);
      QResizeEvent::~QResizeEvent(aQStack_34);
    }
    QEvent::QEvent((QEvent *)aQStack_34,0xb2);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)aQStack_34);
    QEvent::~QEvent((QEvent *)aQStack_34);
  }
  return;
}
