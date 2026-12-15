// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d6d8
// 地址：0x9d6d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009d6d8(short *param_1,int param_2,uint param_3,int *param_4)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;

  sVar1 = *param_1;
  iVar4 = sVar1 * 0x400;
  *param_4 = iVar4;
  if ((int)param_3 < 2) {
    if (param_3 != 1) {
      return 6;
    }
    if (iVar4 < 0) {
      iVar4 = sVar1 * -0x400;
    }
  }
  else {
    sVar1 = param_1[1];
    uVar8 = 1;
    iVar4 = 0;
    piVar9 = param_4;
    while( true ) {
      if ((uVar8 & 1) != 0) {
        param_4[iVar4] =
             param_4[iVar4] +
             (int)((ulonglong)((longlong)param_4[iVar4] * (longlong)sVar1) >> 0x10) * 2;
      }
      uVar8 = uVar8 + 1;
      iVar6 = (int)sVar1 << 10;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar6;
      if (param_3 == uVar8) break;
      iVar4 = (int)uVar8 >> 1;
      sVar1 = param_1[uVar8];
      piVar5 = param_4;
      piVar7 = piVar9;
      while( true ) {
        iVar3 = *piVar5;
        *piVar5 = iVar3 + (int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) * 2;
        *piVar7 = *piVar7 + (int)((ulonglong)((longlong)iVar3 * (longlong)sVar1) >> 0x10) * 2;
        if (param_4 + iVar4 == piVar5 + 1) break;
        iVar6 = piVar7[-1];
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + -1;
      }
    }
    iVar4 = 0;
    piVar9 = param_4;
    do {
      piVar5 = piVar9 + 1;
      iVar6 = *piVar9;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar4 < iVar6) {
        iVar4 = iVar6;
      }
      piVar9 = piVar5;
    } while (param_4 + param_3 != piVar5);
  }
  iVar6 = 6;
  uVar8 = 0;
  if (iVar4 != 0) {
    uVar8 = LZCOUNT(iVar4) - 1;
    if (5 < (int)uVar8) {
      uVar8 = 6;
    }
    iVar6 = 6 - uVar8;
  }
  param_4 = param_4 + -1;
  puVar2 = (undefined2 *)(param_2 + -2);
  iVar4 = 0;
  do {
    param_4 = param_4 + 1;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (short)((uint)(*param_4 << (uVar8 & 0xff)) >> 0x10);
  } while (iVar4 < (int)param_3);
  return iVar6;
}
