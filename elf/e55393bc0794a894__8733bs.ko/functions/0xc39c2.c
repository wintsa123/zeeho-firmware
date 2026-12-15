// 功能：初始化 low_pwr_8733b。
// 名称：init_low_pwr_8733b
// 地址：0xc39c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_low_pwr_8733b(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_low_pwr_8733b");
  uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x1612);
  (**(code **)(iVar2 + 0xd4))(param_1,0x1612,uVar1 & 0xf00f | 0x550);
  (**(code **)(iVar2 + 0xd4))(param_1,0x1610,0x3f80);
  (**(code **)(iVar2 + 0xdc))(param_1,0x1614,0xffffffff);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_low_pwr_8733b");
  return 0;
}
