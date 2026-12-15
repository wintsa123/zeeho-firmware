// 功能：Menu::RegistrationDevice：空包装槽函数，直接转调 Menu::SecondInitWidget。
// 名称：RegistrationDevice
// 地址：0x119298
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::RegistrationDevice() */

void Menu::RegistrationDevice(void)

{
  Menu *in_r0;

  SecondInitWidget(in_r0);
  return;
}
