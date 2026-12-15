// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_000422f8、UNK_00042337，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ce90
// 地址：0x1ce90
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 FUN_0001ce90(uint param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_40;
  uint uStack_3c;

  uVar7 = 6;
  pbVar1 = &DAT_000422f8;
  uVar4 = 0;
  uStack_3c = 0;
  while( true ) {
    bVar8 = CARRY4(uVar4,uVar4);
    uVar6 = uVar4 * 2;
    uVar7 = (param_1 >> uVar7 | param_2 << (0x20 - uVar7 & 0xff) | param_2 >> (uVar7 - 0x20 & 0xff))
            & 1;
    uVar4 = uVar6 + uVar7;
    uStack_3c = uStack_3c * 2 + (uint)bVar8 + (uint)CARRY4(uVar6,uVar7);
    if (pbVar1 == &UNK_00042337) break;
    pbVar1 = pbVar1 + 1;
    uVar7 = (uint)*pbVar1;
  }
  uVar7 = 0;
  do {
    local_40 = uVar4;
    uVar4 = uVar7 ^ 0xf;
    uVar7 = uVar7 + 1;
    puVar2 = (uint *)(param_3 + uVar4 * 8);
    uVar4 = *puVar2;
    uVar6 = puVar2[1];
    uVar4 = uStack_3c ^
            (*(uint *)(&DAT_00042838 + ((uVar4 >> 0xc ^ local_40 >> 7) & 0x3f) * 4) |
             *(uint *)(&DAT_00042938 + ((uVar4 >> 6 ^ local_40 >> 3) & 0x3f) * 4) |
             *(uint *)(&DAT_00042a38 + ((uVar4 ^ (local_40 >> 0x1f | local_40 << 1)) & 0x3f) * 4) |
             *(uint *)(&DAT_00042738 + ((uVar4 >> 0x12 ^ local_40 >> 0xb) & 0x3f) * 4) |
             *(uint *)(&DAT_00042638 + ((uVar4 >> 0x18 ^ local_40 >> 0xf) & 0x3f) * 4) |
             *(uint *)(&DAT_00042538 +
                      (((uVar4 >> 0x1e | uVar6 << 2) ^ local_40 >> 0x13) & 0x3f) * 4) |
             *(uint *)(&DAT_00042438 + ((uVar6 >> 4 ^ local_40 >> 0x17) & 0x3f) * 4) |
            *(uint *)(&DAT_00042338 +
                     ((uVar6 >> 10 ^ (local_40 >> 0x1b | local_40 << 5)) & 0x3f) * 4));
    uStack_3c = local_40;
  } while (uVar7 != 0x10);
  uVar7 = 0;
  uVar6 = 0;
  pbVar1 = &UNK_00042337;
  uVar3 = 0x39;
  while( true ) {
    uVar5 = local_40 & 1;
    local_40 = local_40 >> 1 | uVar4 << 0x1f;
    uVar7 = uVar7 | uVar5 << uVar3;
    uVar4 = uVar4 >> 1;
    uVar6 = uVar6 | 0 << uVar3 | uVar5 << (uVar3 - 0x20 & 0xff) | uVar5 >> (0x20 - uVar3 & 0xff);
    if (pbVar1 == &DAT_000422f8) break;
    pbVar1 = pbVar1 + -1;
    uVar3 = (uint)*pbVar1;
  }
  return CONCAT44(uVar6,uVar7);
}
