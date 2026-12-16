// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016114、FUN_00016df4、FUN_00012f78、FUN_00016e18、FUN_00016e38，操作全局量 LAB_00016fa0、LAB_00016fe4，按多分支选择处理路径。
// 名称：FUN_00016e98
// 地址：0x16e98
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00016e98(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;

  local_14 = param_2;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar2 = (undefined4 *)*param_4;
      switch(param_3) {
      case 1:
      case 2:
        if (*(int *)param_4[1] == 1) {
LAB_00016fa0:
          uVar3 = FUN_00016114();
          *puVar2 = uVar3;
          return;
        }
        break;
      case 6:
      case 7:
        if (*(int *)param_4[1] == 0) goto LAB_00016fa0;
      }
      *puVar2 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    piVar1 = (int *)param_4[1];
    if ((*piVar1 == 0x16df5) && (piVar1[1] == 0)) {
      *puVar2 = 0;
    }
    if (*piVar1 == 0x16e19) {
      if (piVar1[1] != 0) goto LAB_00016fe4;
      *puVar2 = 1;
    }
    if ((*piVar1 == 0x16e39) && (piVar1[1] == 0)) {
      *puVar2 = 2;
    }
LAB_00016fe4:
    if ((*piVar1 == 0x16e59) && (piVar1[1] == 0)) {
      *puVar2 = 3;
    }
    if (*piVar1 != 0x16e79) {
      return;
    }
    if (piVar1[1] == 0) {
      *puVar2 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00016df4(param_1,param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 1:
    uVar3 = param_4[1];
    local_14 = *(int *)param_4[2];
    FUN_00012f78();
    FUN_00016e18(param_1,uVar3,&local_14);
    goto LAB_00016ed8;
  case 2:
    uVar3 = param_4[1];
    local_14 = *(int *)param_4[2];
    FUN_00012f78();
    FUN_00016e38(param_1,uVar3,&local_14);
    goto LAB_00016ed8;
  case 3:
    uVar3 = param_4[1];
    FUN_00013078(&local_14,param_4[2],param_3,param_4,param_1);
    FUN_00016e58(param_1,uVar3,&local_14);
    goto LAB_00016f10;
  case 4:
    FUN_00016e78(param_1,param_4[1]);
    break;
  case 5:
    FUN_00012d36(param_1,*(undefined4 *)param_4[1]);
    break;
  case 6:
    local_14 = *(int *)param_4[1];
    FUN_00012f78();
    FUN_00012d7e(param_1,&local_14);
    goto LAB_00016ed8;
  case 7:
    local_14 = *(int *)param_4[1];
    FUN_00012f78();
    FUN_00012de6(param_1,&local_14);
LAB_00016ed8:
    FUN_00012fc4(&local_14);
    break;
  case 8:
    FUN_00013078(&local_14,param_4[1],param_3,param_4,param_1);
    FUN_00012e84(param_1,&local_14);
LAB_00016f10:
    FUN_000130e2(&local_14);
    break;
  case 9:
    FUN_00012e4e();
  }
  return;
}
