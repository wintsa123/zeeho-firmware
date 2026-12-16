// 功能：实现 mmc_set_bus_width：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a1、0x144、0x198。
// 名称：mmc_set_bus_width
// 地址：0x117bc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_bus_width(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a1) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}
