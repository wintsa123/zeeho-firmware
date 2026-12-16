// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_415e11b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414ee55e
// 地址：0x414ee55e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee55e(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *local_12c;
  uint local_128 [65];

  puVar2 = param_1;
  puVar7 = local_128;
  do {
    puVar4 = puVar2 + 1;
    *puVar7 = (uint)*(byte *)((int)puVar2 + 0x2b) << 0x10 |
              (uint)*(byte *)((int)puVar2 + 0x2a) << 0x18 | (uint)*(byte *)((int)puVar2 + 0x2d) |
              (uint)(byte)puVar2[0xb] << 8;
    puVar2 = puVar4;
    puVar7 = puVar7 + 1;
  } while (param_1 + 0x10 != puVar4);
  iVar8 = 0x10;
  puVar2 = local_128;
  do {
    uVar5 = puVar2[0xe];
    uVar10 = puVar2[1];
    iVar8 = iVar8 + 1;
    puVar2[0x10] = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
                   puVar2[9] + *puVar2 +
                   ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3)
    ;
    puVar2 = puVar2 + 1;
  } while (iVar8 != 0x40);
  iVar8 = 0;
  local_12c = &DAT_415e11b0;
  uVar5 = param_1[4];
  uVar10 = *param_1;
  uVar1 = param_1[2];
  uVar12 = param_1[1];
  uVar9 = param_1[6];
  uVar14 = param_1[3];
  uVar15 = param_1[7];
  uVar16 = param_1[5];
  while( true ) {
    uVar13 = uVar9;
    uVar11 = uVar1;
    uVar9 = uVar10;
    uVar3 = uVar5;
    puVar2 = local_128 + iVar8;
    iVar8 = iVar8 + 1;
    iVar6 = (uVar13 & ~uVar3 ^ uVar3 & uVar16) +
            ((uVar3 >> 0xb | uVar3 << 0x15) ^ (uVar3 >> 6 | uVar3 << 0x1a) ^
            (uVar3 >> 0x19 | uVar3 << 7)) + *local_12c + *puVar2 + uVar15;
    uVar5 = iVar6 + uVar14;
    uVar10 = iVar6 + ((uVar9 >> 0xd | uVar9 << 0x13) ^ (uVar9 >> 2 | uVar9 << 0x1e) ^
                     (uVar9 >> 0x16 | uVar9 << 10)) + ((uVar12 ^ uVar11) & uVar9 ^ uVar12 & uVar11);
    if (iVar8 == 0x40) break;
    uVar1 = uVar12;
    uVar12 = uVar9;
    uVar9 = uVar16;
    uVar14 = uVar11;
    uVar15 = uVar13;
    uVar16 = uVar3;
    local_12c = local_12c + 1;
  }
  *param_1 = *param_1 + uVar10;
  param_1[1] = param_1[1] + uVar9;
  param_1[2] = param_1[2] + uVar12;
  param_1[3] = param_1[3] + uVar11;
  param_1[4] = param_1[4] + uVar5;
  param_1[5] = param_1[5] + uVar3;
  param_1[6] = param_1[6] + uVar16;
  param_1[7] = param_1[7] + uVar13;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}
