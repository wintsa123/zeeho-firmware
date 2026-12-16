// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b8，操作全局量 LAB_0001268c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00012534
// 地址：0x12534
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00012534(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,char param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_34;
  int local_30;
  int local_2c [2];

  local_34 = *param_3;
  if (*(int *)(param_1 + 0x90) == param_2) {
    piVar5 = (int *)(param_1 + 0x120);
    piVar4 = (int *)(param_1 + 0x124);
    *(int *)(param_1 + 0x120) = local_34;
  }
  else {
    piVar5 = *(int **)(param_1 + 300);
    piVar4 = piVar5 + 1;
  }
  *piVar5 = local_34;
  *param_3 = 0;
  do {
    uVar1 = (**(code **)(param_2 + 8))(param_2,local_34,param_4,&local_30);
    *piVar4 = local_30;
    switch(uVar1) {
    case 0:
      *piVar5 = local_30;
      return 4;
    case 6:
      pcVar2 = *(code **)(param_1 + 0x3c);
      if (pcVar2 == (code *)0x0) {
LAB_0001268c:
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_2,local_34);
        }
      }
      else if (*(char *)(param_2 + 0x48) == '\0') {
        while( true ) {
          local_2c[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_2 + 0x3c))
                    (param_2,&local_34,local_30,local_2c,*(undefined4 *)(param_1 + 0x30));
          *piVar4 = local_30;
          (*pcVar2)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                    local_2c[0] - *(int *)(param_1 + 0x2c));
          if (local_34 == local_30) break;
          *piVar5 = local_34;
        }
      }
      else {
        (*pcVar2)(*(undefined4 *)(param_1 + 4),local_34,local_30 - local_34);
      }
      iVar3 = *(int *)(param_1 + 0x1e0);
      *piVar5 = local_30;
      local_34 = local_30;
      break;
    case 7:
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) goto LAB_0001268c;
      local_2c[0] = CONCAT31(local_2c[0]._1_3_,10);
      (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_2c,1);
      iVar3 = *(int *)(param_1 + 0x1e0);
      *piVar5 = local_30;
      local_34 = local_30;
      break;
    case 0x28:
      if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_2,local_34);
        }
      }
      else {
        (**(code **)(param_1 + 0x4c))(*(undefined4 *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 0x1e0) == 2) {
        uVar1 = 0x23;
      }
      else {
        uVar1 = 0;
      }
      *param_3 = local_30;
      *param_5 = local_30;
      return uVar1;
    case 0xfffffffc:
    case 0xffffffff:
      uVar1 = 0x14;
      goto joined_r0x000125f2;
    default:
      *piVar5 = local_30;
      return 0x17;
    case 0xfffffffe:
      uVar1 = 6;
joined_r0x000125f2:
      if (param_6 == '\0') {
        return uVar1;
      }
      *param_5 = local_34;
      return 0;
    }
    if (iVar3 == 2) {
      return 0x23;
    }
    local_30 = local_34;
    if (iVar3 == 3) {
      *param_5 = local_34;
      return 0;
    }
  } while( true );
}
