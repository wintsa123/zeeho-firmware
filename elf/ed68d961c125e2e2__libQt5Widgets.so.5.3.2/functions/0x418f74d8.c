// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x13f) 的值。
// 名称：expanding
// 地址：0x418f74d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::expanding() const */

undefined1 __thiscall QTabBar::expanding(QTabBar *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x13f);
}
