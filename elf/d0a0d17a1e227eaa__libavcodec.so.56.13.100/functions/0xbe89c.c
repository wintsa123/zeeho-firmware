// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_000be89c
// 地址：0xbe89c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000be89c(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;

  iVar5 = (int)param_3 >> 1;
  param_3 = param_3 & 0xfffffffe;
  sVar1 = *param_1 - (short)(param_1[iVar5] + 1 >> 1);
  *param_2 = sVar1;
  if (iVar5 < 2) {
    param_2[-1] = sVar1;
    sVar1 = *(short *)((int)param_2 + (param_3 - 2));
    param_2[iVar5] = sVar1;
    *(short *)((int)param_2 + param_3 + 2) = sVar1;
    if (iVar5 != 1) {
      return;
    }
  }
  else {
    psVar2 = param_1 + iVar5;
    psVar4 = param_2;
    psVar6 = param_1 + 1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
      psVar7 = psVar6 + 1;
      psVar4 = psVar4 + 1;
      *psVar4 = *psVar6 - (short)((int)*psVar2 + (int)sVar1 + 2 >> 2);
      psVar6 = psVar7;
    } while ((short *)((int)param_1 + param_3) != psVar7);
    param_2[-1] = *param_2;
    sVar1 = *(short *)((int)param_2 + (param_3 - 2));
    param_2[iVar5] = sVar1;
    *(short *)((int)param_2 + param_3 + 2) = sVar1;
  }
  iVar3 = 0;
  psVar2 = param_2 + -1;
  psVar4 = (short *)((int)param_1 + param_3);
  do {
    psVar6 = psVar2 + 1;
    param_1[iVar3 * 2] = (short)(*psVar6 + 1 >> 1);
    param_1[iVar3 * 2 + 1] =
         (short)((int)*psVar4 +
                 (((psVar2[2] * 9 + (*psVar6 * 9 - (int)*psVar2)) - (int)psVar2[3]) + 8 >> 4) + 1 >>
                1);
    iVar3 = iVar3 + 1;
    psVar2 = psVar6;
    psVar4 = psVar4 + 1;
  } while (iVar3 < iVar5);
  return;
}
