// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_RoundFix、FUN_00046458，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000464e8
// 地址：0x464e8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000464e8(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int local_ac;
  int local_a8 [33];

  if (0 < param_3) {
    iVar3 = 0;
    local_ac = param_2;
    do {
      iVar6 = param_3;
      if (0xf < param_3) {
        iVar6 = 0x10;
      }
      piVar4 = param_4;
      piVar2 = &local_ac;
      do {
        piVar5 = piVar4 + 1;
        iVar3 = iVar3 + *piVar4;
        iVar1 = FT_RoundFix(iVar3);
        piVar2 = piVar2 + 1;
        *piVar2 = iVar1 >> 0x10;
        piVar4 = piVar5;
      } while (piVar5 != param_4 + iVar6 * 2);
      piVar2 = local_a8;
      do {
        piVar4 = piVar2 + 2;
        piVar2[1] = piVar2[1] - *piVar2;
        piVar2 = piVar4;
      } while (local_a8 + iVar6 * 2 != piVar4);
      if (*(int *)(param_1 + 4) == 0) {
        FUN_00046458(param_1,local_ac,iVar6,local_a8);
      }
      param_3 = param_3 - iVar6;
    } while (0 < param_3);
  }
  return;
}
