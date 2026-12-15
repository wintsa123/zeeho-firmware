// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087e38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000763d0
// 地址：0x763d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000763d0(short *param_1,int param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar7;
  short *psVar6;

  if (param_1 + param_3 * param_2 <= param_1) {
    return;
  }
  psVar4 = param_1;
  do {
    psVar3 = psVar4 + param_3;
    iVar2 = (int)*psVar4;
    psVar5 = psVar4 + 1;
    if (psVar5 < psVar3) {
      psVar6 = psVar5;
      do {
        psVar7 = psVar6 + 1;
        iVar2 = iVar2 + *psVar6;
        psVar6 = psVar7;
      } while (psVar7 < psVar3);
      psVar5 = (short *)((int)psVar5 + ((int)psVar3 + (-3 - (int)psVar4) & 0xfffffffeU) + 2);
    }
    uVar1 = FUN_00087e38(iVar2,param_3);
    *param_4 = uVar1;
    param_4 = param_4 + 1;
    psVar4 = psVar5;
  } while (psVar5 < param_1 + param_3 * param_2);
  return;
}
