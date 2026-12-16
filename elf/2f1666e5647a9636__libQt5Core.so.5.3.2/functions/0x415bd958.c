// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_415bda30，根据条件分支处理，读写参数对象字段，使用常量 0x800、0x10000、0xd800。
// 名称：FUN_415bd958
// 地址：0x415bd958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415bd958(uint param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  short *psVar6;

  if (-1 < (int)(param_1 << 0x18)) {
    puVar2 = (undefined2 *)*param_2;
    *param_2 = puVar2 + 1;
    *puVar2 = (short)param_1;
    return 1;
  }
  if (param_1 < 0xc2) {
    return -1;
  }
  if (param_1 < 0xe0) {
    param_1 = param_1 & 0x1f;
    uVar5 = 0x80;
    iVar1 = 2;
  }
  else if (param_1 < 0xf0) {
    param_1 = param_1 & 0xf;
    uVar5 = 0x800;
    iVar1 = 3;
  }
  else {
    if (0xf4 < param_1) {
      return -1;
    }
    param_1 = param_1 & 7;
    uVar5 = 0x10000;
    iVar1 = 4;
  }
  pbVar4 = (byte *)*param_3;
  param_4 = param_4 - (int)pbVar4;
  if (param_4 < iVar1 + -1) {
    if ((0 < param_4) && ((*pbVar4 & 0xc0) != 0x80)) {
      return -1;
    }
    if (param_4 != 2) {
      return -2;
    }
    if ((pbVar4[1] & 0xc0) == 0x80) {
      return -2;
    }
    return -1;
  }
  if ((*pbVar4 & 0xc0) != 0x80) {
    return -1;
  }
  uVar3 = *pbVar4 & 0x3f | param_1 << 6;
  if (iVar1 == 2) {
    if (uVar3 < uVar5) {
      return -1;
    }
  }
  else {
    if ((pbVar4[1] & 0xc0) != 0x80) {
      return -1;
    }
    uVar3 = pbVar4[1] & 0x3f | uVar3 << 6;
    if (iVar1 == 4) {
      if ((pbVar4[2] & 0xc0) != 0x80) {
        return -1;
      }
      uVar3 = pbVar4[2] & 0x3f | uVar3 << 6;
    }
    if (uVar3 < uVar5) {
      return -1;
    }
    if (uVar3 - 0xd800 < 0x800) {
      return -1;
    }
    if (0x10ffff < uVar3) {
      return -1;
    }
    if (0xffff < uVar3) {
      psVar6 = (short *)*param_2;
      *psVar6 = (short)(uVar3 >> 10) + -0x2840;
      *param_2 = psVar6 + 2;
      psVar6[1] = ((ushort)uVar3 & 0x3ff) + 0xdc00;
      goto LAB_415bda30;
    }
  }
  puVar2 = (undefined2 *)*param_2;
  *param_2 = puVar2 + 1;
  *puVar2 = (short)uVar3;
LAB_415bda30:
  *param_3 = pbVar4 + iVar1 + -1;
  return iVar1;
}
