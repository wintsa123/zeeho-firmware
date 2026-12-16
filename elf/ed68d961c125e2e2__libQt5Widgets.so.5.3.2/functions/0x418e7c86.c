// 功能：读取 QMenu 的标题。
// 名称：title
// 地址：0x418e7c86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::title() const */

QMenu * __thiscall QMenu::title(QMenu *this)

{
  QAction::text();
  return this;
}
