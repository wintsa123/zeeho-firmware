// 功能：初始化 protocol_cfg_8733b。
// 名称：init_protocol_cfg_8733b
// 地址：0xc461c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_protocol_cfg_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_protocol_cfg_8733b");
  iVar4 = *(int *)(param_1 + 0x104);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x420);
  (**(code **)(iVar4 + 0xcc))(param_1,0x420,bVar1 | 0x80);
  (**(code **)(iVar4 + 0xcc))(param_1,0x421,0x1f);
  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(iVar4 + 0xd4))(param_1,0x428,0x100a);
  (**(code **)(iVar4 + 0xdc))(param_1,0x514,0xe0a0e0a);
  (**(code **)(iVar4 + 0xd4))(param_1,0x63c,0xa0a);
  (**(code **)(iVar4 + 0xd4))(param_1,0x63e,0xe0e);
  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(iVar4 + 0xdc))(param_1,0x430,0x1000000);
  (**(code **)(iVar4 + 0xdc))(param_1,0x434,0x8070504);
  (**(code **)(iVar4 + 0xdc))(param_1,0x43c,0x8070504);
  (**(code **)(iVar4 + 0xdc))(param_1,0x444,0xfe01f010);
  (**(code **)(iVar4 + 0xdc))(param_1,0x448,0x40000000);
  (**(code **)(iVar4 + 0xdc))(param_1,0x44c,0x3ff010);
  (**(code **)(iVar4 + 0xdc))(param_1,0x450,0x40000000);
  (**(code **)(iVar4 + 0xdc))(param_1,0x49c,0x600f010);
  (**(code **)(iVar4 + 0xdc))(param_1,0x4a0,0x400003e0);
  (**(code **)(iVar4 + 0xdc))(param_1,0x4a4,0x600f015);
  (**(code **)(iVar4 + 0xdc))(param_1,0x4a8,0xe0);
  (**(code **)(iVar3 + 0xcc))(param_1,0x456,0x70);
  pcVar5 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x45e);
  (*pcVar5)(param_1,0x45e,bVar1 | 0x10);
  (**(code **)(iVar3 + 0xcc))(param_1,0x4e5,0x3a);
  (**(code **)(iVar3 + 0xcc))(param_1,0x4e6,8);
  (**(code **)(iVar3 + 0xdc))(param_1,0x4c8,0x203f08ff);
  (**(code **)(iVar3 + 0xd4))(param_1,0x4ce,0x801);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1448,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144a,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144c,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144e,6);
  pcVar5 = *(code **)(iVar3 + 0xcc);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x426);
  (*pcVar5)(param_1,0x426,uVar2 & 0xdf);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1428);
  (**(code **)(iVar3 + 0xdc))(param_1,0x1428,uVar2 & 0xdfffffff | 0x10000000);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x142c);
  (**(code **)(iVar3 + 0xdc))(param_1,0x142c,uVar2 & 0xdfffffff | 0x10000000);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1430);
  (**(code **)(iVar3 + 0xdc))(param_1,0x1430,uVar2 & 0xfffffffc);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x440);
  (**(code **)(iVar3 + 0xdc))(param_1,0x440,uVar2 & 0xfe1fffff);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x480);
  (**(code **)(iVar3 + 0xcc))(param_1,0x480,bVar1 | 0x20);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x454);
  (**(code **)(iVar3 + 0xcc))(param_1,0x454,uVar2 & 0xb7);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x422);
  (**(code **)(iVar3 + 0xcc))(param_1,0x422,bVar1 | 4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x423,0xff);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_protocol_cfg_8733b");
  return 0;
}
