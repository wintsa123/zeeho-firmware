// 功能：下键按下：取 Menu 单例并调用 slot_keyPressDown。
// 名称：keyPressDown
// 地址：0x16b048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::keyPressDown() */

void DashTheme04::keyPressDown(void)

{
  Menu *this;

  this = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyPressDown(this);
  return;
}
