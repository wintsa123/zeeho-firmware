// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055558、LAB_0003438c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034310
// 地址：0x34310
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00034310(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_24 [2];
  int *local_1c;

  DAT_00055558 = DAT_00055558 + 1;
  local_24[0] = param_3;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_1c);
    if (iVar1 < 0) goto LAB_0003438c;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_000343dc;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_000343dc;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar1 < 0) goto LAB_0003438c;
        DAT_00055558 = DAT_00055558 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_000343dc:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0003438c;
      }
      if (local_1c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar1 < 0) ||
           ((*local_1c != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_0003438c;
        DAT_00055558 = DAT_00055558 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055558 = DAT_00055558 + 1;
  }
  iVar1 = param_5;
  if ((((param_5 == 0 && param_6 == 0) || (*(int *)(param_1 + 0x1c8) == 0)) &&
      (*(int *)(param_1 + 0x7ec) != 0)) && (*(int *)(param_1 + 0x7f4) == 0)) {
    if (*(int *)(param_1 + 0x3a8) != 0) {
      param_5 = param_6;
      param_6 = iVar1;
    }
    iVar1 = FUN_0002976c(param_1,0x1248,2,&param_5);
    if ((-1 < iVar1) &&
       ((((param_2 != 0 || (*(int *)(param_1 + 0xa8) == 0)) ||
         (iVar1 = FUN_00032d54(param_7,1,local_24), -1 < iVar1)) &&
        (iVar1 = FUN_00029818(param_1,0x1254,local_24[0]), -1 < iVar1)))) {
      iVar1 = FUN_00029818(param_1,0x123c,(param_2 & 1) << 5 | 0xc0);
    }
  }
  else {
    iVar1 = -0xd;
  }
LAB_0003438c:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055558 = DAT_00055558 + 1;
  return iVar1;
}
