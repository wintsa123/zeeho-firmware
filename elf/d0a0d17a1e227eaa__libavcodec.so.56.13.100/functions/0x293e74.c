// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_008c2cdc，根据条件分支处理，读写参数对象字段，使用常量 0x1704、0x170c、0x1714。
// 名称：FUN_00293e74
// 地址：0x293e74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00293e74(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x1704);
  uVar3 = *(uint *)(param_1 + 0x170c);
  uVar6 = *(uint *)(param_1 + 0x1714);
  uVar4 = *(uint *)(iVar5 + (uVar3 >> 3));
  uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << (uVar3 & 7)) >> 0x17;
  iVar7 = (int)*(short *)(DAT_008c2cdc + uVar4 * 4);
  iVar2 = (int)*(short *)(DAT_008c2cdc + uVar4 * 4 + 2);
  if (iVar2 < 0) {
    uVar3 = uVar3 + 9;
    if (uVar6 <= uVar3) {
      uVar3 = uVar6;
    }
    uVar4 = *(uint *)(iVar5 + (uVar3 >> 3));
    iVar2 = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar3 & 7)) >> (iVar2 + 0x20U & 0xff)) + iVar7;
    iVar7 = (int)*(short *)(DAT_008c2cdc + iVar2 * 4);
    iVar2 = (int)*(short *)(DAT_008c2cdc + iVar2 * 4 + 2);
  }
  uVar4 = uVar3 + iVar2;
  if (uVar6 <= uVar3 + iVar2) {
    uVar4 = uVar6;
  }
  *(uint *)(param_1 + 0x170c) = uVar4;
  if (iVar7 < 0) {
    iVar7 = 0xffff;
  }
  else {
    if (iVar7 == 0) {
      return param_2;
    }
    uVar3 = uVar4 & 7;
    bVar1 = *(byte *)(iVar5 + (uVar4 >> 3));
    if ((int)uVar4 < (int)uVar6) {
      uVar4 = uVar4 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar4;
    if ((int)(((uint)bVar1 << uVar3) << 0x18) < 0) {
      iVar7 = -iVar7;
    }
    iVar7 = iVar7 + param_2;
    if (iVar7 < -0x3f) {
      iVar7 = iVar7 + 0x40;
    }
    else if (0x3f < iVar7) {
      iVar7 = iVar7 + -0x40;
    }
  }
  return iVar7;
}
