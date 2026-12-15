// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：textWidth
// 地址：0x41913d04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::textWidth() const */

undefined4 __thiscall QPlainTextDocumentLayout::textWidth(QPlainTextDocumentLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
