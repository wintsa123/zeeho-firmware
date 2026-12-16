// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c04、FUN_00016114、FUN_00012f78、FUN_00017170、FUN_0001718c，操作全局量 LAB_00017692、LAB_000176a6，按多分支选择处理路径。
// 名称：FUN_00017604
// 地址：0x17604
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017604(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_14;

  local_14 = param_2;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar3 = (undefined4 *)*param_4;
      if (param_3 != 1) {
        if (param_3 == 4) {
          if (*(int *)param_4[1] != 0) goto LAB_00017692;
          uVar1 = FUN_00017c04();
          goto LAB_000176a6;
        }
        if (param_3 != 0) goto LAB_00017692;
      }
      if (*(int *)param_4[1] != 0) {
LAB_00017692:
        *puVar3 = 0xffffffff;
        return;
      }
      uVar1 = FUN_00016114();
LAB_000176a6:
      *puVar3 = uVar1;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if (*piVar2 == 0x17171) {
      if (piVar2[1] != 0) goto LAB_000176e2;
      *puVar3 = 0;
    }
    if ((*piVar2 == 0x1718d) && (piVar2[1] == 0)) {
      *puVar3 = 1;
    }
LAB_000176e2:
    if ((*piVar2 == 0x171ad) && (piVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if ((*piVar2 == 0x171cd) && (piVar2[1] == 0)) {
      *puVar3 = 3;
    }
    if (*piVar2 != 0x171f1) {
      return;
    }
    if (piVar2[1] == 0) {
      *puVar3 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    local_14 = *(int *)param_4[1];
    FUN_00012f78();
    FUN_00017170(param_1,&local_14);
    goto LAB_0001762e;
  case 1:
    local_14 = *(int *)param_4[1];
    FUN_00012f78();
    FUN_0001718c(param_1,&local_14);
LAB_0001762e:
    FUN_00012fc4(&local_14);
    break;
  case 2:
    uVar1 = param_4[1];
    FUN_00013078(&local_14,param_4[2]);
    FUN_000171ac(param_1,uVar1,&local_14);
    FUN_000130e2(&local_14);
    break;
  case 3:
    FUN_000171cc(param_1,param_4[1],*(undefined4 *)param_4[2]);
    break;
  case 4:
    FUN_000171f0(param_1,*(undefined4 *)param_4[1],param_3,(undefined4 *)param_4[1],param_1);
  }
  return;
}
