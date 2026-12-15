// 功能：实现 cursorWidth：处理相关业务逻辑；调用 QWidgetTextControl::cursorWidth、QTextDocument::documentLayout、QObject::property、QVariant::toInt、QVariant::~QVariant，返回处理结果。
// 名称：cursorWidth
// 地址：0x41909e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorWidth() const */

undefined4 QWidgetTextControl::cursorWidth(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  QTextDocument::documentLayout();
  QObject::property((char *)aQStack_20);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
