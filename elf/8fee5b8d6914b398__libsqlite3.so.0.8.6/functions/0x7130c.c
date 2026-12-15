// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060450、FUN_00071220、FUN_0001dacc、FUN_00018a74、FUN_0001cfe0，操作全局量 LAB_00071410、LAB_000713a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007130c
// 地址：0x7130c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007130c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24 [2];

  iVar5 = *param_1;
  iVar1 = FUN_00060450();
  if (iVar1 != 0) {
    return;
  }
  if (param_2 == 0) {
    iVar3 = *(int *)(iVar5 + 0x14);
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = iVar1 + 1;
        if (iVar1 != 1) {
          FUN_00071220(param_1,iVar1);
          iVar3 = *(int *)(iVar5 + 0x14);
        }
        iVar1 = iVar4;
      } while (iVar4 < iVar3);
    }
  }
  else if (*(int *)(param_3 + 4) == 0) {
    uVar2 = FUN_0001dacc(iVar5,param_2);
    iVar1 = FUN_00018a74(iVar5,uVar2);
    FUN_0001cfe0(iVar5);
    if (iVar1 < 0) {
      iVar1 = FUN_0001dacc(iVar5,param_2);
      if (iVar1 != 0) {
        iVar3 = FUN_000189d0(iVar5,iVar1,0);
        if (iVar3 == 0) {
          uVar2 = 0;
          goto LAB_00071410;
        }
LAB_000713a0:
        FUN_00071280(param_1,*(undefined4 *)(iVar3 + 0xc),iVar3);
        goto LAB_000713aa;
      }
    }
    else {
      FUN_00071220(param_1,iVar1);
    }
  }
  else {
    iVar1 = FUN_000357e8(param_1,param_2,param_3,local_24);
    if (-1 < iVar1) {
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x10) + iVar1 * 0x10);
      iVar1 = FUN_0001dacc(iVar5,local_24[0]);
      if (iVar1 != 0) {
        iVar3 = FUN_000189d0(iVar5,iVar1,uVar2);
        if (iVar3 != 0) goto LAB_000713a0;
LAB_00071410:
        iVar3 = FUN_0006085c(param_1,0,iVar1,uVar2);
        if (iVar3 != 0) {
          FUN_00071280(param_1,iVar3,0);
        }
LAB_000713aa:
        FUN_0001cfe0(iVar5,iVar1);
        iVar1 = param_1[2];
        goto joined_r0x000713b6;
      }
    }
  }
  iVar1 = param_1[2];
joined_r0x000713b6:
  if ((iVar1 == 0) && (iVar1 = FUN_0002cfcc(param_1), iVar1 == 0)) {
    return;
  }
  FUN_0002cf84(iVar1,0x96,0,0,0);
  return;
}
