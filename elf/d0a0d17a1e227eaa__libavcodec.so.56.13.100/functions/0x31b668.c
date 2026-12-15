// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0031b7f0、LAB_0031b7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031b668
// 地址：0x31b668
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031b668(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;

  iVar6 = (int)param_3 >> 1;
  if (iVar6 < 1) {
    iVar6 = 0;
  }
  else {
    psVar7 = param_1 + -1;
    iVar4 = 0;
    psVar5 = param_1 + ((int)(param_3 + 1) >> 1);
    do {
      psVar7 = psVar7 + 1;
      param_2[iVar4 * 2] = *psVar7;
      param_2[iVar4 * 2 + 1] = *psVar5;
      iVar4 = iVar4 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar6 != iVar4);
  }
  if ((param_3 & 1) == 0) {
    iVar6 = param_2[1] + 1;
    sVar1 = *param_2 - (short)(iVar6 >> 1);
    if ((int)(param_3 - 1) < 3) {
      iVar6 = 2;
    }
    *param_1 = sVar1;
    psVar7 = param_1;
    if ((int)(param_3 - 1) < 3) goto LAB_0031b7f0;
  }
  else {
    param_2[iVar6 * 2] = param_1[iVar6];
    sVar1 = *param_2 - (short)(param_2[1] + 1 >> 1);
    *param_1 = sVar1;
    if ((int)(param_3 - 1) < 3) {
      iVar6 = 2;
      iVar4 = 2;
      psVar7 = param_1;
      goto LAB_0031b7a8;
    }
  }
  iVar6 = (int)sVar1;
  if ((int)param_3 < 8) {
    iVar4 = 2;
  }
  else {
    iVar4 = 2;
    psVar7 = param_2;
    psVar5 = param_1;
    do {
      iVar4 = iVar4 + 4;
      sVar1 = psVar7[2] - (short)((int)psVar7[1] + (int)psVar7[3] + 2 >> 2);
      psVar5[2] = sVar1;
      psVar5[1] = psVar7[1] + (short)(iVar6 + sVar1 + 1 >> 1);
      sVar2 = psVar7[4] - (short)((int)psVar7[5] + (int)psVar7[3] + 2 >> 2);
      iVar6 = (int)sVar2;
      psVar5[4] = sVar2;
      psVar5[3] = psVar7[3] + (short)(sVar1 + iVar6 + 1 >> 1);
      psVar7 = psVar7 + 4;
      psVar5 = psVar5 + 4;
    } while (iVar4 != (param_3 - 8 & 0xfffffffc) + 6);
  }
  do {
    sVar1 = param_2[iVar4] - (short)((int)param_2[iVar4 + 1] + (int)param_2[iVar4 + -1] + 2 >> 2);
    param_1[iVar4] = sVar1;
    param_1[iVar4 + -1] =
         param_2[iVar4 + -1] + (short)((int)sVar1 + (int)param_1[iVar4 + -2] + 1 >> 1);
    iVar4 = iVar4 + 2;
  } while (iVar4 < (int)(param_3 - 1));
  uVar3 = param_3 - 4 & 0xfffffffe;
  iVar4 = uVar3 + 4;
  iVar6 = (uVar3 + 0x80000003) * 2;
  psVar7 = param_1 + uVar3 + 0x80000002;
  if ((param_3 & 1) == 0) {
LAB_0031b7f0:
    *(short *)((int)param_1 + iVar6) = *(short *)((int)param_2 + iVar6) + *psVar7;
    return;
  }
LAB_0031b7a8:
  sVar1 = param_2[iVar4] - (short)(*(short *)((int)param_2 + iVar6) + 1 >> 1);
  param_1[iVar4] = sVar1;
  *(short *)((int)param_1 + iVar6) =
       *(short *)((int)param_2 + iVar6) + (short)((int)sVar1 + (int)*psVar7 + 1 >> 1);
  return;
}
