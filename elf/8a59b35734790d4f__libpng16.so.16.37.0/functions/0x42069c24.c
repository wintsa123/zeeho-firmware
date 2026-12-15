// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42068db0、FUN_4206abc8、memset，操作全局量 LAB_42069c64、UNK_4206f1db，根据条件分支处理，包含循环遍历。
// 名称：FUN_42069c24
// 地址：0x42069c24
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069c24(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  bool bVar14;

  uVar6 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar6;
  if (uVar6 < *(uint *)(param_1 + 0x250)) {
    return;
  }
  if (*(char *)(param_1 + 0x294) == '\0') {
LAB_42069c64:
    FUN_42068db0(param_1,0,0,4);
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) {
    bVar5 = *(char *)(param_1 + 0x295) + 1;
    *(byte *)(param_1 + 0x295) = bVar5;
    if (6 < bVar5) goto LAB_42069c64;
  }
  else {
    uVar6 = (uint)(byte)(*(char *)(param_1 + 0x295) + 1);
    pbVar4 = &UNK_4206f1db + uVar6;
    pbVar12 = &UNK_4206f1d3 + uVar6;
    pbVar11 = &UNK_4206f1e3 + uVar6;
    pbVar10 = &UNK_4206f1eb + uVar6;
    do {
      uVar1 = (undefined1)uVar6;
      if (6 < uVar6) {
        *(undefined1 *)(param_1 + 0x295) = uVar1;
        goto LAB_42069c64;
      }
      pbVar12 = pbVar12 + 1;
      uVar9 = (uint)*pbVar12;
      pbVar4 = pbVar4 + 1;
      uVar8 = (uVar9 + *(int *)(param_1 + 0x248) + -1) - (uint)*pbVar4;
      uVar2 = FUN_4206abc8(uVar8,uVar9,pbVar4,*(int *)(param_1 + 0x248),pbVar4);
      pbVar11 = pbVar11 + 1;
      uVar3 = (uint)*pbVar11;
      pbVar10 = pbVar10 + 1;
      uVar7 = (uVar3 + *(int *)(param_1 + 0x24c) + -1) - (uint)*pbVar10;
      *(undefined4 *)(param_1 + 0x254) = uVar2;
      uVar2 = FUN_4206abc8(uVar7);
      bVar14 = uVar7 <= uVar3;
      bVar13 = uVar3 == uVar7;
      if (!bVar14 || bVar13) {
        bVar14 = uVar8 <= uVar9;
        bVar13 = uVar9 == uVar8;
      }
      uVar6 = uVar6 + 1 & 0xff;
      *(undefined4 *)(param_1 + 0x250) = uVar2;
    } while (!(!bVar14 || bVar13));
    *(undefined1 *)(param_1 + 0x295) = uVar1;
  }
  if (*(void **)(param_1 + 0x268) == (void *)0x0) {
    return;
  }
  uVar6 = (int)(short)(ushort)*(byte *)(param_1 + 0x29c) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x299);
  if (uVar6 < 8) {
    uVar6 = uVar6 * *(int *)(param_1 + 0x248) + 7 >> 3;
  }
  else {
    uVar6 = (uVar6 >> 3) * *(int *)(param_1 + 0x248);
  }
  memset(*(void **)(param_1 + 0x268),0,uVar6 + 1);
  return;
}
