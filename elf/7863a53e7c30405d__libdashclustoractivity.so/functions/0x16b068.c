// 功能：模式减：取 Menu 单例并调用 slot_keyLeft，返回 1。
// 名称：clickModeSub
// 地址：0x16b068
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::clickModeSub() */

undefined4 DashTheme04::clickModeSub(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyLeft(this);
  return 1;
}
