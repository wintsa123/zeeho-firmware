// 功能：初始化 edca_cfg_8733b。
// 名称：init_edca_cfg_8733b
// 地址：0xc5194
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_edca_cfg_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_edca_cfg_8733b");
  (**(code **)(iVar3 + 0xdc))(param_1,0x500,0x2fa226);
  (**(code **)(iVar3 + 0xdc))(param_1,0x504,0x5ea328);
  (**(code **)(iVar3 + 0xdc))(param_1,0x508,0x5ea42b);
  (**(code **)(iVar3 + 0xdc))(param_1,0x50c,0xa44f);
  (**(code **)(iVar3 + 0xcc))(param_1,0x512,0x1c);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x521);
  (*pcVar4)(param_1,0x521,uVar2 & 0xef);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x525);
  (**(code **)(iVar3 + 0xcc))(param_1,0x525,bVar1 | 7);
  cfg_mac_clk_87xx(param_1);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x577);
  (**(code **)(iVar3 + 0xcc))(param_1,0x577,bVar1 | 0xb);
  (**(code **)(iVar3 + 0xd4))(param_1,0x522,0);
  (**(code **)(iVar3 + 0xcc))(param_1,0x51b,9);
  (**(code **)(iVar3 + 0xdc))(param_1,0x544,&DAT_001b0005);
  (**(code **)(iVar3 + 0xd4))(param_1,0x55e,0x3030);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x550);
  (*pcVar4)(param_1,0x550,bVar1 | 8);
  (**(code **)(iVar3 + 0xdc))(param_1,0x540,0x6404);
  (**(code **)(iVar3 + 0xcc))(param_1,0x558,4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x551,0x10);
  (**(code **)(iVar3 + 0xcc))(param_1,0x559,2);
  (**(code **)(iVar3 + 0xcc))(param_1,0x55d,0xff);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x523);
  (*pcVar4)(param_1,0x523,bVar1 | 0x80);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_edca_cfg_8733b");
  return 0;
}
