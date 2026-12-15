// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055558、LAB_000349ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000347d8
// 地址：0x347d8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000347d8(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  int local_44;
  int *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  DAT_00055558 = DAT_00055558 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_40);
    if (iVar2 < 0) goto LAB_000349ac;
    iVar2 = *local_40;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_40;
        goto LAB_000349d6;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_40;
        goto LAB_000349d6;
      }
      param_1 = local_40[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_40 + 3);
        if (iVar2 < 0) goto LAB_000349ac;
        DAT_00055558 = DAT_00055558 + 1;
        param_1 = local_40[3];
      }
    }
    else {
LAB_000349d6:
      if (iVar2 == 4) {
        iVar2 = -1;
        goto LAB_000349ac;
      }
      if (local_40[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_40 + 2);
        if ((iVar2 < 0) ||
           ((*local_40 != 2 &&
            ((iVar2 = FUN_00029c94(local_40[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_40[2],1), iVar2 < 0)))))) goto LAB_000349ac;
        DAT_00055558 = DAT_00055558 + 1;
      }
      param_1 = local_40[1];
      if (param_1 == 0) {
        param_1 = local_40[2];
        local_40[1] = param_1;
      }
    }
    DAT_00055558 = DAT_00055558 + 1;
  }
  if (((*(int *)(param_1 + 0x1c8) == 0) && (*(int *)(param_1 + 0x7ec) != 0)) &&
     (*(int *)(param_1 + 0x7f4) == 0)) {
    memset(&local_40,0,0x20);
    iVar2 = FUN_0003467c(param_1,param_5,&local_50,auStack_4c,auStack_48);
    uVar1 = param_7;
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0x3a8) != 0) {
        param_7 = param_8;
        param_8 = uVar1;
      }
      iVar2 = FUN_0002976c(param_1,0x1248,2,&param_7);
      if ((-1 < iVar2) && (iVar2 = FUN_00029818(param_1,0x1238,param_4), -1 < iVar2)) {
        uVar3 = (local_50 & 0x1f) << 0x18 | local_50 & 0xf | (param_3 & 7) << 0x14 |
                (param_2 & 7) << 0x10;
        uVar4 = uVar3 | 0xd0;
        if (*(int *)(param_1 + 0x3a8) != 0) {
          iVar2 = FUN_0002e84c(param_5,&local_44,0);
          if (iVar2 < 0) goto LAB_000349ac;
          if (local_44 == 0x10) {
            uVar4 = uVar3 | 0x400000d0;
          }
          else if (local_44 == 0x20) {
            uVar4 = uVar3 | 0x800000d0;
          }
        }
        iVar2 = FUN_00029818(param_1,0x380c,8);
        if (((-1 < iVar2) && (iVar2 = FUN_0002976c(param_1,0x120c,1,&local_40), -1 < iVar2)) &&
           ((iVar2 = FUN_0002976c(param_1,0x12830,4,&local_40), -1 < iVar2 &&
            (iVar2 = FUN_0002976c(param_1,0x12a60,8,&local_40), -1 < iVar2)))) {
          local_28 = 0xfffe1000;
          uStack_24 = 0xfffe1000;
          local_30 = 0xfffe1000;
          uStack_2c = 0xfffe1000;
          local_38 = 0xfffe1000;
          uStack_34 = 0xfffe1000;
          local_40 = (int *)0xfffe1000;
          uStack_3c = 0xfffe1000;
          iVar2 = FUN_0002976c(param_1,0x1300,1,&local_40);
          if (((((-1 < iVar2) && (iVar2 = FUN_0002976c(param_1,0x12960,4,&local_40), -1 < iVar2)) &&
               (iVar2 = FUN_0002976c(param_1,0x12cc0,8,&local_40), -1 < iVar2)) &&
              ((iVar2 = FUN_00029818(param_1,0x132c,0xfff0ffff), -1 < iVar2 &&
               (iVar2 = FUN_00029818(param_1,0x380c,8), -1 < iVar2)))) &&
             (iVar2 = FUN_00029818(param_1,0x123c,uVar4), -1 < iVar2)) {
            iVar2 = FUN_00029818(param_1,0x380c,8);
          }
        }
      }
    }
  }
  else {
    iVar2 = -0xd;
  }
LAB_000349ac:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055558 = DAT_00055558 + 1;
  return iVar2;
}
