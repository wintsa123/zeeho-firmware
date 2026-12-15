// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022238、FUN_00021fd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002224e
// 地址：0x2224e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0002224e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  piVar5 = *(int **)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  piVar6 = *(int **)(param_1 + 0x24);
  piVar7 = piVar5;
  while (piVar7 = piVar7 + 1, piVar7 < piVar6) {
    FUN_00022238(*piVar7,*piVar7 + 0x200);
  }
  if (piVar5 != piVar6) {
    FUN_00022238(uVar1,uVar4);
    uVar1 = uVar3;
  }
  FUN_00022238(uVar1,uVar2);
  FUN_00021fd8(param_1);
  return param_1;
}
