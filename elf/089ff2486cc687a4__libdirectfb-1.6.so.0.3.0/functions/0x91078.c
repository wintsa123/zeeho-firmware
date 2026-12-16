// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091078
// 地址：0x91078
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00091078(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;

  iVar7 = *(int *)(param_1 + 0x170);
  iVar9 = *(int *)(param_1 + 0x158);
  pcVar6 = *(char **)(param_1 + 0xd8);
  iVar10 = *(int *)(param_1 + 0x168);
  if (*(int *)(param_1 + 0x80) != 0) {
    pcVar8 = pcVar6 + *(int *)(param_1 + 0x80);
    do {
      iVar5 = iVar9 + (iVar7 >> 0x10) * 8;
      uVar1 = *(ushort *)(iVar5 + 6);
      if ((uVar1 & 0xf000) == 0) {
        cVar2 = -0x10;
        if ((uVar1 & 0xff00) == 0) {
          uVar3 = *(ushort *)(iVar5 + 4);
          uVar4 = *(ushort *)(iVar5 + 2);
          uVar11 = *(ushort *)(iVar9 + (iVar7 >> 0x10) * 8);
          if ((uVar3 & 0xff00) != 0) {
            uVar3 = 0xff;
          }
          if ((uVar4 & 0xff00) != 0) {
            uVar4 = 0xff;
          }
          if ((uVar11 & 0xff00) != 0) {
            uVar11 = 0xff;
          }
          cVar2 = dfb_palette_search(*(undefined4 *)(param_1 + 0x120),uVar3 & 0xff,uVar4 & 0xff,
                                     uVar11 & 0xff,0x80);
          cVar2 = ((byte)uVar1 & 0xf0) + cVar2;
        }
        *pcVar6 = cVar2;
      }
      pcVar6 = pcVar6 + 1;
      iVar7 = iVar7 + iVar10;
    } while (pcVar8 != pcVar6);
  }
  return;
}
