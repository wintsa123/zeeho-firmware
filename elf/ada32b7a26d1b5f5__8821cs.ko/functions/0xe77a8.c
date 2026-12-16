// 功能：实现 phydm_rssi_monitor_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x143、0x144、0x141。
// 名称：phydm_rssi_monitor_init
// 地址：0xe77a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 0;
  *(undefined1 *)(param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x141) = 0;
  return;
}
