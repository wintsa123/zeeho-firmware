// 功能：读取 sdio_int_lat_8733b。
// 名称：get_sdio_int_lat_8733b
// 地址：0xc666c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int get_sdio_int_lat_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  iVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x10250008,param_3,*(code **)(iVar3 + 0xd8),param_4);
  iVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x568);
  iVar3 = (**(code **)(iVar3 + 0xd8))(param_1,0x568);
  return iVar2 * 2 - (iVar3 + iVar1);
}
