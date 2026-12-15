// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164。
// 名称：FUN_00012960
// 地址：0x12960
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00012960(int param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x164);
  iVar2 = *(int *)(iVar8 + 0xa4);
  iVar5 = iVar2 + param_2 * 0x1c;
  iVar2 = *(int *)(iVar2 + param_2 * 0x1c);
  iVar3 = *(int *)(iVar5 + 4);
  *param_3 = iVar2;
  param_3[1] = iVar3;
  if (iVar2 == 4) {
    pcVar6 = *(char **)(iVar5 + 8);
    param_3[2] = *param_5;
    pcVar4 = (char *)*param_5;
    *param_5 = (int)(pcVar4 + 1);
    *pcVar4 = *pcVar6;
    cVar1 = *pcVar6;
    while (cVar1 != '\0') {
      pcVar4 = (char *)*param_5;
      *param_5 = (int)(pcVar4 + 1);
      pcVar6 = pcVar6 + 1;
      *pcVar4 = *pcVar6;
      cVar1 = *pcVar6;
    }
    param_3[3] = 0;
    param_3[4] = 0;
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x14);
  param_3[4] = *param_4;
  iVar3 = *param_4;
  param_3[3] = iVar2;
  *param_4 = iVar2 * 0x14 + iVar3;
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar5 + 0xc);
    uVar7 = 0;
    while( true ) {
      FUN_00012960(param_1,iVar2,uVar7 * 0x14 + param_3[4],param_4,param_5);
      uVar7 = uVar7 + 1;
      if ((uint)param_3[3] <= uVar7) break;
      iVar2 = *(int *)(iVar2 * 0x1c + *(int *)(iVar8 + 0xa4) + 0x18);
    }
  }
  param_3[2] = 0;
  return;
}
