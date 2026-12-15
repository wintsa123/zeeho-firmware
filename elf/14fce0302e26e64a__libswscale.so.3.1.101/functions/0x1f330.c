// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000、0x3120、0x1920。
// 名称：FUN_0001f330
// 地址：0x1f330
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f330(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 undefined1 *param_6,int param_7,int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  short *local_4c;

  iVar8 = *param_2;
  iVar10 = param_2[1];
  iVar6 = param_7 + 1 >> 1;
  if (0 < iVar6) {
    psVar14 = (short *)(*param_4 + -2);
    psVar13 = (short *)(param_4[1] + -2);
    psVar12 = (short *)(param_3[1] + -2);
    iVar7 = 0;
    local_4c = (short *)(*param_3 + -2);
    do {
      psVar12 = psVar12 + 1;
      local_4c = local_4c + 1;
      psVar13 = psVar13 + 1;
      psVar14 = psVar14 + 1;
      iVar9 = param_1 + ((0x1000 - param_9) * (int)*local_4c + param_9 * *psVar12 >> 0x13) * 4;
      sVar1 = *(short *)(iVar8 + 2 + iVar7 * 4);
      iVar11 = *(int *)(iVar9 + 0x3120);
      sVar2 = *(short *)(iVar10 + 2 + iVar7 * 4);
      iVar5 = (0x1000 - param_8) * (int)*(short *)(iVar8 + iVar7 * 4) +
              param_8 * *(short *)(iVar10 + iVar7 * 4) >> 0x13;
      iVar3 = param_1 + ((0x1000 - param_9) * (int)*psVar14 + param_9 * *psVar13 >> 0x13) * 4;
      iVar7 = iVar7 + 1;
      iVar4 = *(int *)(iVar3 + 0x1920);
      iVar3 = *(int *)(iVar3 + 0xd20) + *(int *)(iVar9 + 0x2520);
      *param_6 = *(undefined1 *)(iVar11 + iVar5);
      param_6[1] = *(undefined1 *)(iVar3 + iVar5);
      param_6[2] = *(undefined1 *)(iVar4 + iVar5);
      iVar5 = (0x1000 - param_8) * (int)sVar1 + param_8 * sVar2 >> 0x13;
      param_6[3] = *(undefined1 *)(iVar11 + iVar5);
      param_6[4] = *(undefined1 *)(iVar3 + iVar5);
      param_6[5] = *(undefined1 *)(iVar4 + iVar5);
      param_6 = param_6 + 6;
    } while (iVar7 != iVar6);
  }
  return;
}
