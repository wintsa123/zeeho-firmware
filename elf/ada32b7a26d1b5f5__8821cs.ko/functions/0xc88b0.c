// 功能：初始化 protocol_cfg_8821c。
// 名称：init_protocol_cfg_8821c
// 地址：0xc88b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 init_protocol_cfg_8821c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","init_protocol_cfg_8821c");
  (**(code **)(iVar3 + 0xcc))(param_1,0x455,0x70);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x45e);
  (*pcVar4)(param_1,0x45e,bVar1 | 4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x4e5,0xe4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x4e6,9);
  if (*(int *)(param_1 + 0x1e0) == 2) {
    iVar2 = 0x2b;
  }
  else {
    iVar2 = 0x10;
  }
  (**(code **)(iVar3 + 0xdc))(param_1,0x4c8,iVar2 << 0x18 | iVar2 << 0x10 | 0x8ff);
  (**(code **)(iVar3 + 0xd4))(param_1,0x4ce,0x801);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1448,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144a,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144c,6);
  (**(code **)(iVar3 + 0xcc))(param_1,0x144e,6);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x480);
  (**(code **)(iVar3 + 0xcc))(param_1,0x480,bVar1 | 0x20);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","init_protocol_cfg_8821c");
  return 0;
}
