// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004472dc、UNK_004473a6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bc39c
// 地址：0x1bc39c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bc39c(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar6 = 2 - *(int *)(param_1 + 0x968);
  uVar5 = (uint)*(char *)(param_1 + 0xc08);
  if (*(char *)(param_1 + 0xbd4) != '\0' && *(int *)(param_1 + 0x968) != 2) {
    uVar6 = uVar6 ^ 3;
  }
  iVar7 = *(int *)(param_1 + 0x88);
  if (0x32 < (int)uVar5) {
    uVar5 = 0x33;
  }
  pbVar2 = (byte *)(iVar7 + -1);
  pbVar3 = (byte *)((int)&DAT_004472dc + uVar6 * 199 + 3);
  do {
    while( true ) {
      pbVar3 = pbVar3 + 1;
      uVar4 = ((*pbVar3 & 0xf) * 8 + -0x10 +
              ((int)((uVar5 & ~((int)uVar5 >> 0x1f)) * (((int)(uint)*pbVar3 >> 4) * 5 + -0x2d)) >> 4
              )) * 2 - 0x7f;
      uVar4 = uVar4 ^ (int)uVar4 >> 0x1f;
      bVar1 = (byte)uVar4;
      if ((int)uVar4 < 0x7d) break;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (bVar1 & 1) + 0x7c;
      if (&UNK_004473a6 + uVar6 * 199 == pbVar3) goto LAB_001bc418;
    }
    pbVar2 = pbVar2 + 1;
    *pbVar2 = bVar1;
  } while (&UNK_004473a6 + uVar6 * 199 != pbVar3);
LAB_001bc418:
  *(undefined1 *)(iVar7 + 199) = 0;
  *(undefined2 *)(iVar7 + 200) = 0;
  *(undefined1 *)(iVar7 + 0xca) = 0;
  return;
}
