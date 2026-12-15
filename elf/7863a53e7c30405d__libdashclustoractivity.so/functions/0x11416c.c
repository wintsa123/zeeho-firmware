// 功能：处理蓝牙连接变化，将传入值保存到主菜单对象偏移 0x7c 的字段。
// 名称：slot_BtConnectChange
// 地址：0x11416c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::slot_BtConnectChange(int, unsigned char*, unsigned char*) */

void MainMenu::slot_BtConnectChange(int param_1,uchar *param_2,uchar *param_3)

{
  *(uchar **)(param_1 + 0x7c) = param_2;
  return;
}
