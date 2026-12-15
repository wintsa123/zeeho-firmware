// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QTextBrowser::focusOutEvent、QWidgetTextControl::textInteractionFlags、QCursor::QCursor、QWidget::setCursor、QCursor::~QCursor，根据条件分支处理，返回处理结果。
// 名称：focusOutEvent
// 地址：0x418ffb54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::focusOutEvent(QFocusEvent*) */

void __thiscall QTextBrowser::focusOutEvent(QTextBrowser *this,QFocusEvent *param_1)

{
  uint uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar2;
  QCursor *pQVar3;
  QTextBrowser *pQVar4;
  QFocusEvent *pQStack_1c;

  iVar2 = *(int *)(this + 4);
  pQVar3 = *(QCursor **)(iVar2 + 0x150);
  pQVar4 = this;
  pQStack_1c = param_1;
  uVar1 = QWidgetTextControl::textInteractionFlags(*(QWidgetTextControl **)(iVar2 + 0x18c));
  if ((uVar1 & 0x10) == 0) {
    QCursor::QCursor((QCursor *)&pQStack_1c,(QCursor *)(iVar2 + 0x1d8));
  }
  else {
    QCursor::QCursor((QCursor *)&pQStack_1c,4,extraout_r2,extraout_r3,pQVar4);
  }
  QWidget::setCursor(pQVar3);
  QCursor::~QCursor((QCursor *)&pQStack_1c);
  QTextEdit::focusOutEvent((QFocusEvent *)this);
  return;
}
