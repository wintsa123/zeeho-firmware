// 功能：实现 cfg_mac_clk_87xx：处理相关业务逻辑；读写参数对象字段，使用常量 0x104、0x1008、0x55c，反编译提示：通过 iVar2 + 200 处的函数指针间接调用。
// 名称：cfg_mac_clk_87xx
// 地址：0xb96ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg_mac_clk_87xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  uVar1 = (**(code **)(iVar2 + 200))(param_1,0x26,param_3,*(code **)(iVar2 + 200),param_4);
  (**(code **)(iVar2 + 0xcc))(param_1,0x26,uVar1 & 0xcf | 0x10);
  uVar1 = (**(code **)(iVar2 + 200))(param_1,0x1008);
  (**(code **)(iVar2 + 0xcc))(param_1,0x1008,uVar1 & 0xf3);
  (**(code **)(iVar2 + 0xcc))(param_1,0x55c,0x14);
  (**(code **)(iVar2 + 0xcc))(param_1,0x638,0x14);
  return;
}
