// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b554
// 地址：0x1b554
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001b554(int param_1,short *param_2,int param_3,int param_4,int *param_5,uint param_6,
                 undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  short *local_38;
  int local_30;
  int *local_2c;

  *param_5 = 0;
  iVar5 = 1;
  uVar14 = 0x11 - LZCOUNT(param_7);
  param_5[1] = 1;
  if (0 < param_3) {
    psVar6 = param_2;
    do {
      psVar8 = psVar6 + 1;
      iVar5 = iVar5 + ((int)*psVar6 * (int)*psVar6 >> (param_6 & 0xff));
      psVar6 = psVar8;
    } while (param_2 + param_3 != psVar8);
  }
  if (0 < param_4) {
    iVar9 = 0;
    piVar7 = (int *)(param_1 + -4);
    local_38 = param_2 + -1;
    iVar2 = 0;
    piVar10 = (int *)0xffffffff;
    local_30 = 0;
    local_2c = (int *)0xffffffff;
    psVar6 = param_2 + param_3;
    do {
      piVar7 = piVar7 + 1;
      iVar11 = *piVar7;
      if (0 < iVar11) {
        sVar3 = (short)(iVar11 << (0xeU - (0x1f - LZCOUNT(param_7)) & 0xff));
        if (0 < (int)uVar14) {
          sVar3 = (short)(iVar11 >> (uVar14 & 0xff));
        }
        iVar11 = (int)sVar3 * (int)sVar3 * 2;
        piVar4 = (int *)(iVar11 >> 0x10);
        sVar3 = (short)((uint)iVar11 >> 0x10);
        if ((int)((ulonglong)((longlong)iVar5 * (longlong)(short)piVar10) >> 0x10) * 2 <
            (int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10) * 2) {
          iVar12 = (int)((ulonglong)((longlong)local_30 * (longlong)sVar3) >> 0x10) * 2;
          iVar11 = (int)((ulonglong)((longlong)iVar5 * (longlong)(short)local_2c) >> 0x10) * 2;
          if (iVar11 < iVar12) {
            iVar13 = *param_5;
            iVar9 = local_30;
            piVar1 = local_2c;
            piVar10 = local_2c;
            piVar4 = param_5;
            local_30 = iVar5;
            local_2c = piVar4;
          }
          else {
            iVar13 = iVar12;
            iVar9 = iVar5;
            piVar1 = param_5;
            piVar10 = piVar4;
            piVar4 = local_2c;
          }
          if (iVar11 < iVar12) {
            *piVar4 = iVar2;
            piVar4[1] = iVar13;
          }
          else {
            piVar1[1] = iVar2;
          }
        }
      }
      iVar2 = iVar2 + 1;
      local_38 = local_38 + 1;
      iVar5 = iVar5 + (((int)*psVar6 * (int)*psVar6 >> (param_6 & 0xff)) -
                      ((int)*local_38 * (int)*local_38 >> (param_6 & 0xff)));
      if (iVar5 < 1) {
        iVar5 = 1;
      }
      psVar6 = psVar6 + 1;
    } while (param_4 != iVar2);
  }
  return;
}
