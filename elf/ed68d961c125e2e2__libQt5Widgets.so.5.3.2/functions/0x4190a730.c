// 功能：将调用转交给 cursorRect。
// 名称：cursorRect
// 地址：0x4190a730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorRect() const */

void __thiscall QWidgetTextControl::cursorRect(QWidgetTextControl *this)

{
  cursorRect((QTextCursor *)this);
  return;
}
