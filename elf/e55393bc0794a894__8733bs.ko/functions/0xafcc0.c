// 功能：读取 chip_version。
// 名称：read_chip_version
// 地址：0xafcc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void read_chip_version(int param_1)

{
  uint uVar1;
  byte extraout_var;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x44f0);
  uVar1 = _rtw_read32(param_1,0xf0);
  *puVar3 = 0x15;
  puVar3[1] = ((uVar1 ^ 0x800000) & 0xffffff) >> 0x17;
  puVar3[2] = (uVar1 & 0xffff) >> 0xc;
  uVar2 = (uVar1 & 0xfffff) >> 0x12;
  if (uVar2 == 1) {
    puVar3[3] = 2;
  }
  else if (uVar2 == 2) {
    puVar3[3] = 1;
  }
  else {
    puVar3[3] = uVar2;
  }
  puVar3[4] = uVar1 >> 0x1a & 2;
  puVar3[8] = (uVar1 & 0x1ffffff) >> 0x18;
  _rtw_read32(param_1,0xf4);
  *(byte *)(puVar3 + 5) = extraout_var >> 4;
  puVar3[6] = 0;
  uVar1 = _rtw_read32(param_1,0x68);
  puVar3[6] = puVar3[6] | uVar1 >> 0x11 & 2 | (uVar1 & 7) >> 2;
  puVar3[7] = (uVar1 & 3) >> 1;
  dump_chip_info(*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
  return;
}
