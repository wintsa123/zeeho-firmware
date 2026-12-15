// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a5318、DAT_000a6511，包含循环遍历，读写参数对象字段，使用常量 0x16381b00、0x3307dd00。
// 名称：FUN_00019090
// 地址：0x19090
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019090(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *local_9c;
  byte *local_98;
  byte *local_94;
  uint auStack_78 [8];
  uint local_58 [13];

  uVar11 = 0;
  local_9c = &DAT_000a5318;
  do {
    puVar2 = auStack_78;
    puVar3 = param_1 + -2;
    do {
      puVar1 = puVar3 + 2;
      uVar5 = puVar3[0x2a] ^ *puVar1 ^ puVar3[0xc] ^ puVar3[0x16] ^ puVar3[0x20];
      uVar6 = puVar3[0x2b] ^ puVar3[3] ^ puVar3[0xd] ^ puVar3[0x17] ^ puVar3[0x21];
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
      puVar2[10] = uVar5;
      puVar2[0xb] = uVar6;
      puVar2 = puVar2 + 2;
      puVar3 = puVar1;
    } while (param_1 + 8 != puVar1);
    puVar2 = auStack_78;
    puVar3 = param_1 + -2;
    do {
      puVar2 = puVar2 + 2;
      uVar5 = (*puVar2 << 1 | puVar2[1] >> 0x1f) ^ puVar2[6];
      uVar6 = (puVar2[1] << 1 | *puVar2 >> 0x1f) ^ puVar2[7];
      puVar1 = puVar3 + 2;
      *puVar1 = *puVar1 ^ uVar5;
      puVar3[3] = puVar3[3] ^ uVar6;
      puVar3[0xc] = puVar3[0xc] ^ uVar5;
      puVar3[0xd] = puVar3[0xd] ^ uVar6;
      puVar3[0x16] = puVar3[0x16] ^ uVar5;
      puVar3[0x17] = puVar3[0x17] ^ uVar6;
      puVar3[0x20] = puVar3[0x20] ^ uVar5;
      puVar3[0x21] = puVar3[0x21] ^ uVar6;
      puVar3[0x2a] = uVar5 ^ puVar3[0x2a];
      puVar3[0x2b] = uVar6 ^ puVar3[0x2b];
      puVar3 = puVar1;
    } while (param_1 + 8 != puVar1);
    iVar4 = 0;
    local_94 = &DAT_000a6511;
    local_98 = &DAT_000a6559;
    uVar5 = param_1[3];
    uVar6 = param_1[2];
    do {
      iVar4 = iVar4 + 1;
      puVar2 = param_1 + (uint)*local_94 * 2;
      uVar9 = (uint)*local_98;
      uVar8 = *puVar2;
      uVar7 = puVar2[1];
      uVar10 = -uVar9 & 0x3f;
      *puVar2 = uVar6 << uVar9 |
                uVar6 >> uVar10 | uVar5 << (0x20 - uVar10 & 0xff) | uVar5 >> (uVar10 - 0x20 & 0xff);
      puVar2[1] = uVar5 << uVar9 | uVar6 << (uVar9 - 0x20 & 0xff) | uVar6 >> (0x20 - uVar9 & 0xff) |
                  uVar5 >> uVar10;
      uVar5 = uVar7;
      uVar6 = uVar8;
      local_98 = local_98 + 1;
      local_94 = local_94 + 1;
    } while (iVar4 != 0x18);
    uVar5 = 0;
    do {
      puVar2 = param_1 + uVar5;
      do {
        uVar6 = uVar5;
        uVar8 = *puVar2;
        uVar5 = puVar2[2];
        uVar10 = puVar2[4];
        uVar9 = puVar2[6];
        *puVar2 = uVar10 & ~uVar5 ^ uVar8;
        puVar2[2] = uVar9 & ~uVar10 ^ uVar5;
        uVar7 = puVar2[8];
        puVar2[4] = uVar7 & ~uVar9 ^ uVar10;
        puVar2[8] = uVar7 ^ uVar5 & ~uVar8;
        uVar5 = uVar6 + 1;
        puVar2[6] = uVar8 & ~uVar7 ^ uVar9;
        puVar2 = puVar2 + 1;
      } while ((uVar5 & 1) != 0);
      uVar5 = uVar6 + 9;
    } while (uVar5 < 0x29);
    uVar5 = uVar11 & 0xff;
    uVar6 = uVar11 & 0xff;
    uVar11 = uVar11 + 1;
    *param_1 = *param_1 ^ (0x16381b00 << uVar5 & 0x80000000U | (uint)*local_9c);
    param_1[1] = param_1[1] ^ 0x3307dd00 << uVar6 & 0x80000000U;
    local_9c = local_9c + 1;
  } while (uVar11 != 0x18);
  return;
}
