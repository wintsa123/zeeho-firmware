// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002f28a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f260
// 地址：0x2f260
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_0002f260(int param_1)

{
  int iVar1;
  uint uVar2;
  int *local_1c [2];

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    uVar2 = gcoOS_GetTLS(local_1c);
    if ((int)uVar2 < 0) goto LAB_0002f28a;
    iVar1 = *local_1c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_0002f2b2;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_0002f2b2;
      }
      param_1 = local_1c[0][3];
      if (param_1 == 0) {
        uVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 3);
        if ((int)uVar2 < 0) goto LAB_0002f28a;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_1c[0][3];
      }
    }
    else {
LAB_0002f2b2:
      if (iVar1 == 4) {
        uVar2 = 0xffffffff;
        goto LAB_0002f28a;
      }
      if (local_1c[0][2] == 0) {
        uVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 2);
        if (((int)uVar2 < 0) ||
           ((*local_1c[0] != 2 &&
            ((uVar2 = FUN_00029c94(local_1c[0][2],0,0), (int)uVar2 < 0 ||
             (uVar2 = FUN_00026b2c(local_1c[0][2],1), (int)uVar2 < 0)))))) goto LAB_0002f28a;
        DAT_0005554c = DAT_0005554c + 1;
      }
      param_1 = local_1c[0][1];
      if (param_1 == 0) {
        param_1 = local_1c[0][2];
        local_1c[0][1] = param_1;
      }
    }
    DAT_0005554c = DAT_0005554c + 1;
  }
  if (*(uint *)(*(int *)(param_1 + 0x6c) + 0x38) < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(*(int *)(param_1 + 0x218) == 0);
  }
LAB_0002f28a:
  gcoOS_DebugStatus2Name(uVar2);
  DAT_0005554c = DAT_0005554c + 1;
  return uVar2;
}
