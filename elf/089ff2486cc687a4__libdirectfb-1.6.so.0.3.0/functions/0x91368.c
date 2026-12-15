// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091368
// 地址：0x91368
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00091368(int param_1)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  byte *pbVar7;
  ushort *puVar8;
  byte *pbVar9;
  uint uVar10;

  puVar8 = *(ushort **)(param_1 + 0x158);
  pbVar7 = *(byte **)(param_1 + 0xd8);
  uVar10 = *(uint *)(param_1 + 0x118);
  if (*(int *)(param_1 + 0x80) != 0) {
    pbVar9 = pbVar7 + *(int *)(param_1 + 0x80);
    do {
      while ((uVar1 = puVar8[3], (uVar1 & 0xf000) == 0 && ((*pbVar7 & 0xf) == uVar10))) {
        bVar2 = 0xf0;
        if ((uVar1 & 0xff00) == 0) {
          uVar4 = puVar8[2];
          uVar5 = puVar8[1];
          uVar6 = *puVar8;
          if ((uVar4 & 0xff00) != 0) {
            uVar4 = 0xff;
          }
          if ((uVar5 & 0xff00) != 0) {
            uVar5 = 0xff;
          }
          if ((uVar6 & 0xff00) != 0) {
            uVar6 = 0xff;
          }
          cVar3 = dfb_palette_search(*(undefined4 *)(param_1 + 0x120),uVar4 & 0xff,uVar5 & 0xff,
                                     uVar6 & 0xff,0x80);
          bVar2 = cVar3 + ((byte)uVar1 & 0xf0);
        }
        *pbVar7 = bVar2;
        pbVar7 = pbVar7 + 1;
        puVar8 = puVar8 + 4;
        if (pbVar9 == pbVar7) {
          return;
        }
      }
      pbVar7 = pbVar7 + 1;
      puVar8 = puVar8 + 4;
    } while (pbVar9 != pbVar7);
  }
  return;
}
