// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x1920、0x3120。
// 名称：FUN_0001f0b0
// 地址：0x1f0b0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f0b0(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;

  iVar4 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar4) {
      psVar7 = (short *)(*param_4 + -2);
      psVar11 = (short *)(*param_3 + -2);
      iVar6 = 0;
      do {
        psVar7 = psVar7 + 1;
        psVar11 = psVar11 + 1;
        iVar8 = param_1 + (*psVar7 + 0x40 >> 7) * 4;
        iVar2 = param_1 + (*psVar11 + 0x40 >> 7) * 4;
        iVar9 = *(int *)(iVar8 + 0x1920);
        iVar5 = *(short *)(param_2 + iVar6 * 4) + 0x40 >> 7;
        iVar3 = *(int *)(iVar2 + 0x3120);
        iVar8 = *(int *)(iVar2 + 0x2520) + *(int *)(iVar8 + 0xd20);
        sVar1 = *(short *)(param_2 + 2 + iVar6 * 4);
        iVar6 = iVar6 + 1;
        *param_6 = *(undefined1 *)(iVar9 + iVar5);
        iVar2 = sVar1 + 0x40 >> 7;
        param_6[1] = *(undefined1 *)(iVar8 + iVar5);
        param_6[2] = *(undefined1 *)(iVar3 + iVar5);
        param_6[3] = *(undefined1 *)(iVar9 + iVar2);
        param_6[4] = *(undefined1 *)(iVar8 + iVar2);
        param_6[5] = *(undefined1 *)(iVar3 + iVar2);
        param_6 = param_6 + 6;
      } while (iVar6 != iVar4);
    }
  }
  else if (0 < iVar4) {
    psVar7 = (short *)(param_4[1] + -2);
    psVar12 = (short *)(*param_3 + -2);
    psVar13 = (short *)(param_3[1] + -2);
    psVar11 = (short *)(*param_4 + -2);
    iVar6 = 0;
    do {
      psVar7 = psVar7 + 1;
      psVar11 = psVar11 + 1;
      psVar12 = psVar12 + 1;
      psVar13 = psVar13 + 1;
      iVar8 = param_1 + ((int)*psVar11 + (int)*psVar7 + 0x80 >> 8) * 4;
      iVar9 = param_1 + ((int)*psVar12 + (int)*psVar13 + 0x80 >> 8) * 4;
      iVar3 = *(int *)(iVar8 + 0x1920);
      iVar5 = *(short *)(param_2 + iVar6 * 4) + 0x40 >> 7;
      iVar2 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      iVar10 = *(int *)(iVar9 + 0x3120);
      iVar8 = *(int *)(iVar9 + 0x2520) + *(int *)(iVar8 + 0xd20);
      iVar2 = *(short *)(param_2 + 2 + iVar2) + 0x40 >> 7;
      *param_6 = *(undefined1 *)(iVar3 + iVar5);
      param_6[1] = *(undefined1 *)(iVar8 + iVar5);
      param_6[2] = *(undefined1 *)(iVar10 + iVar5);
      param_6[3] = *(undefined1 *)(iVar3 + iVar2);
      param_6[4] = *(undefined1 *)(iVar8 + iVar2);
      param_6[5] = *(undefined1 *)(iVar10 + iVar2);
      param_6 = param_6 + 6;
    } while (iVar6 != iVar4);
    return;
  }
  return;
}
