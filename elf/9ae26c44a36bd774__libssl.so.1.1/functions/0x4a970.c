// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00042048、FUN_00023fdc、FUN_00023e74，使用字符串 "ssl/statem/statem_srvr.c"，并访问全局量 LAB_0004aa16，根据条件分支处理。
// 名称：FUN_0004a970
// 地址：0x4a970
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a970(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0x8c) == 0) ||
     (((*(uint *)((*(int **)(param_1 + 4))[0x19] + 0x30) & 8) == 0 &&
      (iVar1 = **(int **)(param_1 + 4), iVar1 != 0x10000 && 0x303 < iVar1)))) {
    iVar1 = FUN_00023f2c(param_2,*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xf0),4);
  }
  else {
    iVar1 = FUN_00023f2c(param_2,0,4);
  }
  if (iVar1 == 0) {
    uVar2 = 0xecb;
LAB_0004aa16:
    FUN_00042048(param_1,0x50,0x27e,0x44,"ssl/statem/statem_srvr.c",uVar2);
    return 0;
  }
  if (((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
      (iVar1 = **(int **)(param_1 + 4), iVar1 == 0x10000 || iVar1 < 0x304)) ||
     ((iVar1 = FUN_00023f2c(param_2,param_3,4), iVar1 != 0 &&
      (iVar1 = FUN_00023fdc(param_2,param_4,8,1), iVar1 != 0)))) {
    iVar1 = FUN_00023e74(param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0xedb;
      goto LAB_0004aa16;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    FUN_00042048(param_1,0x50,0x27e,0x44,"ssl/statem/statem_srvr.c",0xed3);
  }
  return uVar2;
}
