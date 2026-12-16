// 功能：实现 textBackgroundColor：处理相关业务逻辑；调用 QTextEdit::textBackgroundColor、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextFormat::brushProperty、QBrush::~QBrush，读写参数对象字段，返回处理结果。
// 名称：textBackgroundColor
// 地址：0x418fcbc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::textBackgroundColor() const */

QTextEdit * __thiscall QTextEdit::textBackgroundColor(QTextEdit *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QTextCursor aQStack_28 [4];
  int local_24;
  QTextFormat aQStack_20 [12];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  QTextFormat::brushProperty((int)&local_24);
  *(undefined4 *)this = *(undefined4 *)(local_24 + 8);
  uVar1 = *(undefined4 *)(local_24 + 0x10);
  uVar2 = *(undefined4 *)(local_24 + 0x14);
  *(undefined4 *)(this + 4) = *(undefined4 *)(local_24 + 0xc);
  *(undefined4 *)(this + 8) = uVar1;
  *(short *)(this + 0xc) = (short)uVar2;
  QBrush::~QBrush((QBrush *)&local_24);
  QTextFormat::~QTextFormat(aQStack_20);
  QTextCursor::~QTextCursor(aQStack_28);
  return this;
}
