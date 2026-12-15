// 功能：长按上键：取 Menu 单例并调用 slot_keyLongUp，返回 1。
// 名称：clickLongUp
// 地址：0x16afe8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickLongUp() */

undefined4 DashTheme04::clickLongUp(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLongUp(this);
  return 1;
}
