// 功能：确认键点击：取 Menu 单例并调用 slot_keyEn，返回 1。
// 名称：clickEnter
// 地址：0x16afc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickEnter() */

undefined4 DashTheme04::clickEnter(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyEn(this);
  return 1;
}
