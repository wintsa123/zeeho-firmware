// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002edd6，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ed74
// 地址：0x2ed74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002ed74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int *local_2c [2];

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto LAB_0002edd6;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002ee00;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002ee00;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto LAB_0002edd6;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002ee00:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0002edd6;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto LAB_0002edd6;
        DAT_0005554c = DAT_0005554c + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_0005554c = DAT_0005554c + 1;
  }
  iVar1 = gcoOS_GetTLS(local_2c);
  if (-1 < iVar1) {
    iVar2 = *local_2c[0];
    *local_2c[0] = 1;
    iVar1 = FUN_0002ea84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    *local_2c[0] = iVar2;
  }
LAB_0002edd6:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_0005554c = DAT_0005554c + 1;
  return iVar1;
}
