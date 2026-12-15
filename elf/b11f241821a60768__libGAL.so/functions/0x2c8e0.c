// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002c952，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c8e0
// 地址：0x2c8e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002c8e0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int *local_24;

  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_24);
    if (iVar2 < 0) goto LAB_0002c952;
    iVar2 = *local_24;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_24;
        goto LAB_0002c9cc;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_24;
        goto LAB_0002c9cc;
      }
      param_1 = local_24[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_24 + 3);
        if (iVar2 < 0) goto LAB_0002c952;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_24[3];
      }
    }
    else {
LAB_0002c9cc:
      if (iVar2 == 4) {
        iVar2 = -1;
        goto LAB_0002c952;
      }
      if (local_24[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_24 + 2);
        if ((iVar2 < 0) ||
           ((*local_24 != 2 &&
            ((iVar2 = FUN_00029c94(local_24[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_24[2],1), iVar2 < 0)))))) goto LAB_0002c952;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_24[1];
      if (param_1 == 0) {
        param_1 = local_24[2];
        local_24[1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (*(int *)(param_1 + 0x844) == 0) {
    uVar3 = 0;
    uVar4 = 0;
    if (*(int *)(param_1 + 0xa8) == 0) {
      iVar2 = *param_2;
      uVar4 = (undefined1)param_2[iVar2 * 0xb0 + 0x95];
      uVar3 = *(undefined1 *)((int)param_2 + iVar2 * 0x2c0 + 0x255);
      *(undefined2 *)(param_2 + iVar2 * 0xb0 + 0x95) = 0;
    }
    if (param_4 == (int *)0x0) {
      iVar2 = -2;
      if (param_2[0x584] == 0) goto LAB_0002c952;
      param_4 = param_2 + 0x588;
    }
    *(int **)(param_1 + 0x858) = param_4;
    iVar2 = FUN_0002b858(param_1,param_2,0,0,0,param_3,param_4);
    if ((-1 < iVar2) && (*(int *)(param_1 + 0xa8) == 0)) {
      iVar1 = *param_2;
      *(undefined1 *)(param_2 + iVar1 * 0xb0 + 0x95) = uVar4;
      *(undefined1 *)((int)param_2 + iVar1 * 0x2c0 + 0x255) = uVar3;
    }
  }
  else {
    iVar2 = FUN_0002bf78(param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      gcoOS_DebugStatus2Name();
      DAT_00055548 = DAT_00055548 + 1;
      return 0;
    }
  }
LAB_0002c952:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar2;
}
