// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002e4b2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0002e454
// 地址：0x2e454
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002e454(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int *local_2c [2];

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto LAB_0002e4b2;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002e582;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002e582;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto LAB_0002e4b2;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002e582:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0002e4b2;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto LAB_0002e4b2;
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
  iVar1 = FUN_0002e3e4(param_2,local_2c);
  if (iVar1 < 0) goto LAB_0002e4b2;
  uVar2 = local_2c[0][0x15];
  if (uVar2 == 0xffffffff) {
    uVar2 = 0;
  }
  if ((((param_3 == 3) || (param_3 == 6)) &&
      (*(int *)(*(int *)(param_1 + 0x6c) + 4) - 0x5220U < 0x200)) && (uVar2 < 0x4cd)) {
    if (0x4b6 < uVar2) {
      switch(uVar2) {
      case 0x4b7:
        uVar2 = 0x4d2;
        if (param_2 == 0x386 || param_2 == 0x44e) goto LAB_0002e4ca;
        goto LAB_0002e4b0;
      case 0x4b9:
        uVar2 = 0x4ca;
        break;
      case 0x4cb:
        uVar2 = 0x4cd;
        break;
      case 0x4cc:
        uVar2 = 0x4ce;
      }
      goto switchD_0002e516_caseD_4b8;
    }
    if (uVar2 == 0x25b) {
      uVar2 = 0x260;
      goto switchD_0002e516_caseD_4b8;
    }
    if (uVar2 < 0x25c) {
      if (uVar2 - 600 < 2) {
        uVar2 = 0x260;
      }
      if (param_2 != 0x386 && param_2 != 0x44e) goto LAB_0002e4b0;
      goto LAB_0002e4ca;
    }
    if (uVar2 - 0x25c < 3) {
      uVar2 = 0x25f;
    }
    if (param_2 == 0x386 || param_2 == 0x44e) goto LAB_0002e4ca;
  }
  else {
switchD_0002e516_caseD_4b8:
    if (param_2 == 0x386 || param_2 == 0x44e) {
LAB_0002e4ca:
      if ((**(int **)(param_1 + 0x6c) == 0x1000) && (0x5038 < (uint)(*(int **)(param_1 + 0x6c))[1]))
      {
        uVar2 = param_2;
      }
    }
  }
LAB_0002e4b0:
  *param_4 = uVar2;
LAB_0002e4b2:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_0005554c = DAT_0005554c + 1;
  return iVar1;
}
