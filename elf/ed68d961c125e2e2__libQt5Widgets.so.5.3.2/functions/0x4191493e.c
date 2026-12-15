// 功能：QPlainTextEdit：判断是否为 ReadOnly。
// 名称：isReadOnly
// 地址：0x4191493e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::isReadOnly() const */

uint __thiscall QPlainTextEdit::isReadOnly(QPlainTextEdit *this)

{
  uint uVar1;

  uVar1 = QWidgetTextControl::textInteractionFlags
                    (*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  return ((uVar1 ^ 0x10) & 0x1f) >> 4;
}
