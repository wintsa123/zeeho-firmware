// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091400
// 地址：0x91400
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00091400(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte *pbVar5;
  ushort *puVar6;
  ushort uVar7;
  byte *pbVar8;
  uint uVar9;

  puVar6 = *(ushort **)(param_1 + 0x158);
  pbVar5 = *(byte **)(param_1 + 0xd8);
  uVar9 = *(uint *)(param_1 + 0x118);
  if (*(int *)(param_1 + 0x80) != 0) {
    pbVar8 = pbVar5 + *(int *)(param_1 + 0x80);
    do {
      uVar7 = puVar6[3];
      if (((uVar7 & 0xf000) == 0) && (*pbVar5 == uVar9)) {
        uVar2 = puVar6[2];
        uVar3 = puVar6[1];
        uVar4 = *puVar6;
        if ((uVar2 & 0xff00) != 0) {
          uVar2 = 0xff;
        }
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        if ((uVar4 & 0xff00) != 0) {
          uVar4 = 0xff;
        }
        if ((uVar7 & 0xff00) != 0) {
          uVar7 = 0xff;
        }
        bVar1 = dfb_palette_search(*(undefined4 *)(param_1 + 0x120),uVar2 & 0xff,uVar3 & 0xff,
                                   uVar4 & 0xff,uVar7 & 0xff);
        *pbVar5 = bVar1;
      }
      pbVar5 = pbVar5 + 1;
      puVar6 = puVar6 + 4;
    } while (pbVar8 != pbVar5);
  }
  return;
}
