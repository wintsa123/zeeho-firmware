// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b8、FUN_00013094、FUN_00012468，操作全局量 LAB_00013352，根据条件分支处理，包含循环遍历。
// 名称：FUN_000132d0
// 地址：0x132d0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000132d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;

  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return 1;
    }
    FUN_000124b8();
    return 1;
  }
  param_3 = param_3 + *(int *)(param_2 + 0x44) * 2;
  iVar1 = (**(code **)(param_2 + 0x20))
                    (param_2,param_3,*(int *)(param_2 + 0x44),*(code **)(param_2 + 0x20),param_4);
  iVar2 = FUN_00013094(param_1 + 0x1a0,param_2,param_3,param_3 + iVar1);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar5 = *(code **)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
  uVar3 = (*pcVar5)(param_2,param_3 + iVar1);
  iVar1 = FUN_00013094(param_1 + 0x1a0,param_2,uVar3,param_4 + *(int *)(param_2 + 0x44) * -2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00012468();
  (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 4),iVar2,iVar1);
  piVar7 = *(int **)(param_1 + 0x1a0);
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0x1a4);
    if (piVar7 == (int *)0x0) goto LAB_00013352;
    while( true ) {
      piVar6 = (int *)*piVar7;
      *piVar7 = (int)piVar4;
      if (piVar6 == (int *)0x0) break;
      piVar4 = piVar7;
      piVar7 = piVar6;
    }
  }
  *(int **)(param_1 + 0x1a4) = piVar7;
LAB_00013352:
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  return 1;
}
