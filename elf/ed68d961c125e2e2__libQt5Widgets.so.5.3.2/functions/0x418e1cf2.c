// 功能：实现 echoMode：处理相关业务逻辑；调用 QLineEdit::echoMode，返回处理结果。
// 名称：echoMode
// 地址：0x418e1cf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::echoMode() const */

uint __thiscall QLineEdit::echoMode(QLineEdit *this)

{
  return (*(byte *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x24) & 0x3f) >> 4;
}
