// 功能：写入 hw_efuse_87xx。
// 名称：write_hw_efuse_87xx
// 地址：0xbdac8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 write_hw_efuse_87xx(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_21;

  local_21 = 0;
  iVar5 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
  *(undefined1 *)(param_1 + 0x1f0) = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
  (**(code **)(iVar5 + 0xcc))(param_1,0xcf,0x69);
  bVar1 = (**(code **)(iVar5 + 200))(param_1,1);
  (**(code **)(iVar5 + 0xcc))(param_1,1,bVar1 | 0x20);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1000);
  bVar1 = (**(code **)(iVar5 + 200))(param_1,1);
  (**(code **)(iVar5 + 0xcc))(param_1,1,bVar1 | 0x40);
  uVar2 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
  (**(code **)(iVar5 + 0xdc))
            (param_1,0x30,(param_2 & 0x3ff) << 8 | uVar2 & 0xfffc0000 | param_3 | 0x80000000);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1);
  iVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
  iVar4 = 999999;
  while (iVar3 < 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1);
    iVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]write!!\n");
      return 0xf;
    }
  }
  uVar2 = (**(code **)(iVar5 + 200))(param_1,1);
  (**(code **)(iVar5 + 0xcc))(param_1,1,uVar2 & 0xbf);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1000);
  uVar2 = (**(code **)(iVar5 + 200))(param_1,1);
  (**(code **)(iVar5 + 0xcc))(param_1,1,uVar2 & 0xdf);
  (**(code **)(iVar5 + 0xcc))(param_1,0xcf,0);
  if (*(char *)(param_1 + 0x216) != '\x01') {
    return 0;
  }
  iVar3 = FUN_000bd178(param_1,param_2,1,&local_21);
  if (iVar3 != 0) {
    return 0xe;
  }
  if (local_21 == param_3) {
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]efuse compare\n");
  return 0xf;
}
