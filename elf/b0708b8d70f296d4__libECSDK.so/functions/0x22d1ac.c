// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_002eaf84，包含循环遍历，读写参数对象字段。
// 名称：FUN_0022d1ac
// 地址：0x22d1ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0022d1ac(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;

  pbVar11 = param_1 + 0xf;
  uVar3 = *pbVar11 & 0xf0;
  iVar1 = (*pbVar11 & 0xf) * 0x10;
  iVar8 = param_2 + uVar3;
  iVar4 = param_2 + iVar1;
  uVar6 = *(uint *)(param_2 + iVar1);
  uVar3 = (uVar6 >> 4 | *(uint *)(iVar4 + 4) << 0x1c) ^ *(uint *)(param_2 + uVar3);
  uVar7 = (*(uint *)(iVar4 + 0xc) >> 4 | uVar6 << 0x1c) ^ *(uint *)(iVar8 + 0xc);
  uVar10 = *(uint *)(iVar8 + 4) ^ *(uint *)(iVar4 + 4) >> 4 ^
           *(uint *)(&DAT_002eaf84 + (*(uint *)(iVar4 + 8) & 0xf) * 4);
  uVar6 = (*(uint *)(iVar4 + 8) >> 4 | *(uint *)(iVar4 + 0xc) << 0x1c) ^ *(uint *)(iVar8 + 8);
  do {
    pbVar11 = pbVar11 + -1;
    iVar1 = (*pbVar11 & 0xf) * 0x10;
    uVar5 = *pbVar11 & 0xf0;
    iVar8 = param_2 + uVar5;
    iVar4 = param_2 + iVar1;
    uVar9 = (uVar3 >> 4 | uVar10 << 0x1c) ^ *(uint *)(param_2 + iVar1);
    uVar2 = (uVar6 >> 4 | uVar7 << 0x1c) ^ *(uint *)(iVar4 + 8);
    uVar7 = (uVar7 >> 4 | uVar3 << 0x1c) ^ *(uint *)(iVar4 + 0xc);
    uVar3 = *(uint *)(iVar4 + 4) ^ uVar10 >> 4 ^ *(uint *)(&DAT_002eaf84 + (uVar6 & 0xf) * 4);
    uVar10 = *(uint *)(&DAT_002eaf84 + (uVar2 & 0xf) * 4) ^ uVar3 >> 4 ^ *(uint *)(iVar8 + 4);
    uVar3 = (uVar9 >> 4 | uVar3 << 0x1c) ^ *(uint *)(param_2 + uVar5);
    uVar6 = (uVar2 >> 4 | uVar7 << 0x1c) ^ *(uint *)(iVar8 + 8);
    uVar7 = (uVar7 >> 4 | uVar9 << 0x1c) ^ *(uint *)(iVar8 + 0xc);
  } while (param_1 != pbVar11);
  param_1[7] = (byte)uVar3;
  param_1[3] = (byte)uVar10;
  param_1[0xb] = (byte)uVar7;
  param_1[0xf] = (byte)uVar6;
  *param_1 = (byte)(uVar10 >> 0x18);
  param_1[1] = (byte)(uVar10 >> 0x10);
  param_1[4] = (byte)(uVar3 >> 0x18);
  param_1[5] = (byte)(uVar3 >> 0x10);
  param_1[2] = (byte)(uVar10 >> 8);
  param_1[6] = (byte)(uVar3 >> 8);
  param_1[8] = (byte)(uVar7 >> 0x18);
  param_1[9] = (byte)(uVar7 >> 0x10);
  param_1[10] = (byte)(uVar7 >> 8);
  param_1[0xc] = (byte)(uVar6 >> 0x18);
  param_1[0xd] = (byte)(uVar6 >> 0x10);
  param_1[0xe] = (byte)(uVar6 >> 8);
  return;
}
