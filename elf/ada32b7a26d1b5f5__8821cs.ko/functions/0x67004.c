// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0011bce8、UNK_0011bde8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00067004
// 地址：0x67004
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00067004(int param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar5;
  uint *puVar4;
  uint uVar6;
  undefined *puVar7;
  uint local_14c;
  uint local_148 [64];
  uint local_48 [9];

  puVar3 = local_148 + 0x3f;
  puVar1 = puVar3;
  puVar4 = (uint *)(param_1 + 8);
  do {
    puVar5 = puVar4 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar4;
    puVar4 = puVar5;
  } while (puVar5 != (uint *)(param_1 + 0x28));
  puVar1 = &local_14c;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3] |
              (uint)param_2[2] << 8;
    param_2 = param_2 + 4;
  } while (puVar1 != local_148 + 0xf);
  puVar1 = local_148;
  do {
    uVar2 = puVar1[0xe];
    puVar4 = puVar1 + 1;
    uVar6 = *puVar4;
    puVar1[0x10] = ((uVar2 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 0x11 | uVar2 << 0xf) ^ uVar2 >> 10) +
                   puVar1[9] + *puVar1 +
                   ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3);
    puVar1 = puVar4;
  } while (puVar4 != local_148 + 0x30);
  puVar7 = &UNK_0011bce8;
  do {
    puVar7 = puVar7 + 4;
  } while (puVar7 != &UNK_0011bde8);
  puVar1 = (uint *)(param_1 + 8);
  do {
    puVar3 = puVar3 + 1;
    puVar4 = puVar1 + 1;
    *puVar1 = *puVar3 + *puVar1;
    puVar1 = puVar4;
  } while (puVar4 != (uint *)(param_1 + 0x28));
  return 0;
}
