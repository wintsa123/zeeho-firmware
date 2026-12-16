// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191342a、FUN_41911276、FUN_4191128c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419113d2
// 地址：0x419113d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419113d2(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  int *local_30;
  int *piStack_2c;
  undefined4 uStack_28;

  piVar4 = (int *)0x0;
  iVar6 = 0;
  local_30 = param_1;
  piStack_2c = param_2;
  uStack_28 = param_3;
  for (iVar5 = 0; iVar1 = FUN_4191342a(param_2 + 5), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    uVar7 = *(undefined4 *)(param_2[5] + (*(int *)(param_2[5] + 8) + iVar5) * 4 + 0x10);
    iVar1 = FUN_41911276(uVar7);
    if (iVar1 == 0) {
      FUN_4191128c(&local_30,uVar7);
      if (param_2[4] == 1) {
        piVar3 = local_30;
      }
      else {
        piVar3 = piStack_2c;
      }
      piVar2 = local_30;
      if (param_2[4] != 2) {
        piVar2 = piStack_2c;
      }
      iVar6 = iVar6 + (int)piVar3;
      if ((int)piVar4 < (int)piVar2) {
        piVar4 = piVar2;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = -1;
  piVar3 = (int *)param_2[4];
  if (piVar3 == (int *)0x1) {
    piVar2 = param_1;
  }
  else {
    piVar2 = param_1 + 1;
  }
  bVar8 = piVar3 != (int *)0x2;
  if (bVar8) {
    piVar3 = param_1 + 1;
  }
  *piVar2 = iVar6;
  if (!bVar8) {
    piVar3 = param_1;
  }
  *piVar3 = (int)piVar4;
  return param_1;
}
