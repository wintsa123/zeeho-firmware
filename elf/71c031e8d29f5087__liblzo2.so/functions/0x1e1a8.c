// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001e1de、LAB_0001e208，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e1a8
// 地址：0x1e1a8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

byte * FUN_0001e1a8(int param_1,byte *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  if (param_3 == 2) {
    *param_2 = (char)(param_4 - 1) * '\x04' & 0xc;
    param_2[1] = (byte)(param_4 - 1 >> 2);
    *(undefined4 *)(param_1 + 0x10) = 2;
    *(uint *)(param_1 + 0x14) = param_4;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    return param_2 + 2;
  }
  bVar6 = 0xd < param_3;
  bVar5 = param_3 == 0xe;
  if (param_3 < 0xf) {
    bVar6 = 0x3ff < param_4;
    bVar5 = param_4 == 0x400;
  }
  cVar1 = (char)param_3;
  if (!bVar6 || bVar5) {
    *param_2 = (char)(param_4 - 1) * '\x04' & 0xcU | (cVar1 + '\x01') * '\x10';
    param_2[1] = (byte)(param_4 - 1 >> 2);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_0001e1de:
    *(uint *)(param_1 + 0x10) = param_3;
    *(uint *)(param_1 + 0x14) = param_4;
    return param_2 + 2;
  }
  bVar5 = param_4 == 0x800;
  if (param_4 < 0x801) {
    bVar5 = param_3 == 3;
  }
  if (bVar5) {
    if (3 < *(uint *)(param_1 + 0x4c)) {
      *param_2 = (char)(param_4 - 0x401) * '\x04' & 0xc;
      param_2[1] = (byte)(param_4 - 0x401 >> 2);
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      goto LAB_0001e1de;
    }
  }
  else {
    if (0x4000 < param_4) {
      uVar4 = param_4 - 0x4000;
      bVar2 = (byte)(uVar4 >> 0xb) & 8;
      if (param_3 < 10) {
        *param_2 = cVar1 - 2U | bVar2 | 0x10;
      }
      else {
        *param_2 = bVar2 | 0x10;
        for (uVar3 = param_3 - 9; param_2 = param_2 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
          *param_2 = 0;
        }
        *param_2 = (byte)uVar3;
      }
      param_2[1] = (char)uVar4 * '\x04';
      param_2[2] = (byte)(uVar4 >> 6);
      *(uint *)(param_1 + 0x10) = param_3;
      *(uint *)(param_1 + 0x14) = param_4;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      return param_2 + 3;
    }
    if (0x21 < param_3) {
      *param_2 = 0x20;
      for (uVar4 = param_3 - 0x21; param_2 = param_2 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
        *param_2 = 0;
      }
      *param_2 = (byte)uVar4;
      goto LAB_0001e208;
    }
  }
  *param_2 = cVar1 - 2U | 0x20;
LAB_0001e208:
  param_2[1] = (char)(param_4 - 1) * '\x04';
  param_2[2] = (byte)(param_4 - 1 >> 6);
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  return param_2 + 3;
}
