// 功能：Menu::Upgrade：空包装槽函数，直接转调 Menu::SecondInitWidget 重新建立蓝牙信号连接。
// 名称：Upgrade
// 地址：0x119294
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::Upgrade() */

void Menu::Upgrade(void)

{
  Menu *in_r0;

  SecondInitWidget(in_r0);
  return;
}
