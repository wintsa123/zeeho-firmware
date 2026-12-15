// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：menuRole
// 地址：0x4186d2dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::menuRole() const */

undefined4 __thiscall QAction::menuRole(QAction *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x84);
}
