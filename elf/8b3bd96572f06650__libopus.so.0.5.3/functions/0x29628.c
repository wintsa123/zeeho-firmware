// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x10000。
// 名称：FUN_00029628
// 地址：0x29628
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029628(int *param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar5;
  short *psVar4;
  int iVar6;
  int *piVar7;

  if (0 < param_5) {
    sVar1 = *param_4;
    sVar2 = param_4[1];
    piVar7 = (int *)(param_2 + -4);
    iVar6 = *param_1;
    psVar4 = param_3;
    do {
      psVar5 = psVar4 + 1;
      iVar6 = iVar6 + *psVar4 * 0x100;
      piVar7 = piVar7 + 1;
      *piVar7 = iVar6;
      iVar3 = iVar6 * 4;
      iVar6 = (int)((uint6)((int6)iVar3 * (int6)sVar1 + (int6)param_1[1] * 0x10000) >> 0x10);
      *param_1 = iVar6;
      param_1[1] = (int)((ulonglong)((longlong)iVar3 * (longlong)sVar2) >> 0x10);
      psVar4 = psVar5;
    } while (param_3 + param_5 != psVar5);
  }
  return;
}
