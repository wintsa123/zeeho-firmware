// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002c0f4、UNK_000160bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000127d4
// 地址：0x127d4
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000127d4(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  uVar6 = 0;
  uVar5 = 0;
  pbVar2 = param_1;
  puVar7 = &DAT_0002c0f4;
  do {
    pbVar1 = pbVar2 + 1;
    uVar5 = uVar5 | *(uint *)(puVar7 + (*pbVar2 & 0x7f) * 4);
    uVar6 = uVar6 | *(uint *)(puVar7 + (*pbVar2 & 0x7f) * 4 + 0x200);
    pbVar2 = pbVar1;
    puVar7 = puVar7 + 0x400;
  } while (pbVar1 != param_1 + 8);
  uVar4 = 1;
  puVar10 = (uint *)&UNK_000160bc;
  iVar3 = param_2 + 8;
  while( true ) {
    uVar5 = uVar5 >> (0x1c - uVar4 & 0xff) | uVar5 << (uVar4 & 0xff);
    uVar6 = uVar6 << (uVar4 & 0xff) | uVar6 >> (0x1c - uVar4 & 0xff);
    uVar8 = *(uint *)(&DAT_0002b8f4 + ((uVar6 & 0xfffffff) >> 0x15) * 4);
    uVar4 = *(uint *)(&DAT_0002bcf4 + ((uVar6 & 0x3fff) >> 7) * 4);
    uVar9 = *(uint *)(&DAT_0002bef4 + (uVar6 & 0x7f) * 4);
    *(uint *)(iVar3 + -8) =
         *(uint *)(&DAT_0002b4f4 + ((uVar5 & 0x3fff) >> 7) * 4) |
         *(uint *)(&DAT_0002b0f4 + ((uVar5 & 0xfffffff) >> 0x15) * 4) |
         *(uint *)(&DAT_0002b6f4 + (uVar5 & 0x7f) * 4) |
         *(uint *)(&DAT_0002b2f4 + ((uVar5 & 0x1fffff) >> 0xe) * 4) | 0x8000;
    *(uint *)(iVar3 + -4) =
         uVar4 | uVar8 | uVar9 | *(uint *)(&DAT_0002baf4 + ((uVar6 & 0x1fffff) >> 0xe) * 4) | 0x8000
    ;
    if (param_2 + 0x88 == iVar3 + 8) break;
    puVar10 = puVar10 + 1;
    uVar4 = *puVar10;
    iVar3 = iVar3 + 8;
  }
  *(undefined4 *)(param_2 + 0x20094) = 0;
  return;
}
