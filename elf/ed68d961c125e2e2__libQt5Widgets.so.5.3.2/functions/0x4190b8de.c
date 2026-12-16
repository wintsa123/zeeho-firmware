// 功能：将调用转交给 selectionRect。
// 名称：selectionRect
// 地址：0x4190b8de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::selectionRect() const */

void __thiscall QWidgetTextControl::selectionRect(QWidgetTextControl *this)

{
  selectionRect((QTextCursor *)this);
  return;
}
