// 功能：查询 phydm_ant_num_map_8821c。
// 名称：query_phydm_ant_num_map_8821c
// 地址：0xf9f62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 query_phydm_ant_num_map_8821c(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;

  bVar1 = *(byte *)(param_1 + 0x214);
  bVar3 = bVar1 & 0xdf;
  if ((byte)(bVar1 - 0x27) < 2 || ((bVar1 & 0xdf) == 0 || (bVar1 == 0x2f || bVar1 == 7))) {
    return 1;
  }
  bVar2 = bVar3 - 1;
  if (1 < (byte)(bVar3 - 1)) {
    bVar2 = bVar1 - 0x29;
  }
  if (bVar2 < 2) {
    return 2;
  }
  bVar2 = bVar3 - 3;
  if (1 < (byte)(bVar3 - 3)) {
    bVar2 = bVar1 - 0x2b;
  }
  if (bVar2 < 2) {
    return 3;
  }
  bVar2 = bVar3 - 5;
  if (1 < (byte)(bVar3 - 5)) {
    bVar2 = bVar1 - 0x2d;
  }
  if (bVar2 < 2) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
