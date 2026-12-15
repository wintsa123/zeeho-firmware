// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74、FUN_00040112、FUN_00040136、FUN_0002c2a0、FUN_000760b6，操作全局量 LAB_0005165c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005157c
// 地址：0x5157c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005157c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_c;

  if (*param_1 == 0) {
    iVar1 = FUN_0003fc74();
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0;
    }
  }
  else {
    for (local_c = 0; iVar1 = FUN_00040112(*param_1), local_c < iVar1; local_c = local_c + 1) {
      puVar3 = (undefined4 *)FUN_00040136(*param_1,local_c);
      iVar1 = FUN_0002c2a0(*puVar3);
      if (param_2 == iVar1) {
        FUN_000760b6(puVar3);
        iVar1 = FUN_000760f4(param_2,param_3,param_4);
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_00040172(*param_1,local_c,iVar1);
        if (iVar2 == 0) {
          FUN_000760b6(iVar1);
          return 0;
        }
        goto LAB_0005165c;
      }
    }
  }
  iVar1 = FUN_000760f4(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0003ffa8(*param_1,iVar1);
    if (iVar2 == 0) {
      FUN_000760b6(iVar1);
      uVar4 = 0;
    }
    else {
LAB_0005165c:
      uVar4 = 1;
    }
  }
  return uVar4;
}
