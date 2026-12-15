// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000269c4、FUN_00026874、FUN_00028e68、gcoOS_DebugStatus2Name、FUN_00028ed8，操作全局量 DAT_00055540、LAB_000290a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028ffc
// 地址：0x28ffc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00028ffc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9,
                uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  DAT_00055540 = DAT_00055540 + 1;
  if (*(int *)(param_5 + 0x28) == 0 || param_9 == 0) {
    puVar1 = (undefined4 *)(param_5 + 0x30);
  }
  else {
    puVar1 = (undefined4 *)(param_5 + 0x3c);
  }
  local_40 = *puVar1;
  uStack_3c = puVar1[1];
  uStack_38 = puVar1[2];
  if (*(int *)(param_6 + 0x28) == 0 || param_10 == 0) {
    puVar1 = (undefined4 *)(param_6 + 0x30);
  }
  else {
    puVar1 = (undefined4 *)(param_6 + 0x3c);
  }
  local_34 = *puVar1;
  uStack_30 = puVar1[1];
  uStack_2c = puVar1[2];
  iVar2 = *(int *)(param_5 + 8);
  if (iVar2 == 0x1194) {
    iVar2 = *(int *)(param_6 + 8);
    if (iVar2 == 0x1194) {
      iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x30,param_6 + 0x30,
                           param_6 + 0x31,param_7,param_8,0xffffffff);
      if (((iVar2 < 0) ||
          (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x32,param_6 + 0x32,
                                param_6 + 0x33,param_7,param_8,0), iVar2 < 0)) ||
         (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x34,param_6 + 0x34,
                               param_6 + 0x35,param_7,param_8,0), iVar2 < 0)) goto LAB_000290a6;
      iVar2 = param_6 + 0x37;
      param_5 = param_5 + 0x36;
      param_6 = param_6 + 0x36;
LAB_000293da:
      iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5,param_6,iVar2,param_7,param_8,0);
    }
    else {
      if (iVar2 != 0x1195) {
        if (iVar2 != 0x1197) goto LAB_000290a2;
        iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x32,param_6 + 0x32,
                             param_6 + 0x33,param_7,param_8,0);
        if (iVar2 < 0) goto LAB_000290a6;
        param_5 = param_5 + 0x30;
        iVar2 = param_6 + 0x31;
        uVar3 = 0xffffffff;
        param_6 = param_6 + 0x30;
        goto LAB_0002911a;
      }
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      iVar2 = FUN_00026874(param_1,&local_60,param_3,0,(int)&local_40 + 2,&DAT_0004b40c,
                           &DAT_0004b40d,param_7,0);
      if (((iVar2 < 0) ||
          (iVar2 = FUN_00026874(param_1,&local_5c,param_3,0,&uStack_3c,&DAT_0004b40c,&DAT_0004b40d,
                                param_7,0), iVar2 < 0)) ||
         (iVar2 = FUN_00026874(param_1,&local_58,param_3,0,(int)&uStack_3c + 2,&DAT_0004b40c,
                               &DAT_0004b40d,param_7,0), iVar2 < 0)) goto LAB_000290a6;
      FUN_00028e68(local_60 & 0xff,local_5c & 0xff,local_58 & 0xff,&local_54,&local_50,&local_4c);
      if ((param_10 & *(uint *)(param_6 + 0x28)) != 0) {
        local_48 = 0;
        local_44 = 0;
        iVar2 = FUN_00026874(param_2,&local_48,param_4,0,(int)&local_34 + 2,&DAT_0004b40c,
                             &DAT_0004b40d,param_8,0);
        if ((iVar2 < 0) ||
           (iVar2 = FUN_00026874(param_2,&local_44,param_4,0,&uStack_30,&DAT_0004b40c,&DAT_0004b40d,
                                 param_8,0), iVar2 < 0)) goto LAB_000290a6;
        local_50 = CONCAT31(local_50._1_3_,(char)((int)((local_50 & 0xff) + (local_48 & 0xff)) >> 1)
                           );
        local_4c = CONCAT31(local_4c._1_3_,(char)((int)((local_4c & 0xff) + (local_44 & 0xff)) >> 1)
                           );
      }
      iVar2 = FUN_000269c4(&local_54,param_2,0,param_4,&DAT_0004b40c,&local_34,(int)&local_34 + 1,0,
                           param_8,0);
      if ((iVar2 < 0) ||
         (iVar2 = FUN_000269c4(&local_50,param_2,0,param_4,&DAT_0004b40c,(int)&local_34 + 2,
                               (int)&local_34 + 3,0,param_8,0), iVar2 < 0)) goto LAB_000290a6;
      iVar2 = FUN_000269c4(&local_4c,param_2,0,param_4,&DAT_0004b40c,&uStack_30,(int)&uStack_30 + 1,
                           0,param_8,0);
    }
joined_r0x0002932e:
    if (-1 < iVar2) {
LAB_0002912c:
      gcoOS_DebugStatus2Name(iVar2);
      DAT_00055540 = DAT_00055540 + 1;
      return 0;
    }
  }
  else {
    if (iVar2 == 0x1199) {
LAB_000290c0:
      if (*(int *)(param_6 + 8) == iVar2) {
        iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x30,param_6 + 0x30,
                             param_6 + 0x31,param_7,param_8,0xffffffff);
        if (iVar2 < 0) goto LAB_000290a6;
        iVar2 = param_6 + 0x33;
        uVar3 = 0;
        param_6 = param_6 + 0x32;
        param_5 = param_5 + 0x32;
LAB_0002911a:
        iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5,param_6,iVar2,param_7,param_8,
                             uVar3);
        goto joined_r0x0002932e;
      }
    }
    else if (iVar2 == 0x1195) {
      if (*(int *)(param_6 + 8) == 0x1195) {
        iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,&local_40,&local_34,(int)&local_34 + 1,
                             param_7,param_8,0);
        if (((iVar2 < 0) ||
            (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,(int)&local_40 + 2,
                                  (int)&local_34 + 2,(int)&local_34 + 3,param_7,param_8,0),
            iVar2 < 0)) ||
           (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,&uStack_3c,&uStack_30,
                                 (int)&uStack_30 + 1,param_7,param_8,0), iVar2 < 0))
        goto LAB_000290a6;
        goto LAB_0002912c;
      }
      if (*(int *)(param_6 + 8) == 0x1194) {
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        iVar2 = FUN_00026874(param_1,&local_58,param_3,0,&local_40,&DAT_0004b40c,&DAT_0004b40d,
                             param_7,0);
        if (((iVar2 < 0) ||
            (iVar2 = FUN_00026874(param_1,&local_54,param_3,0,(int)&local_40 + 2,&DAT_0004b40c,
                                  &DAT_0004b40d,param_7,0), iVar2 < 0)) ||
           (iVar2 = FUN_00026874(param_1,&local_50,param_3,0,&uStack_3c,&DAT_0004b40c,&DAT_0004b40d,
                                 param_7,0), iVar2 < 0)) goto LAB_000290a6;
        FUN_00028ed8(local_58 & 0xff,local_54 & 0xff,local_50 & 0xff,&local_4c,&local_48,&local_44);
        iVar2 = FUN_000269c4(0,param_2,0,param_4,0,&local_34,(int)&local_34 + 1,0,param_8,0xffffffff
                            );
        if (((iVar2 < 0) ||
            (iVar2 = FUN_000269c4(&local_4c,param_2,0,param_4,&DAT_0004b40c,(int)&local_34 + 2,
                                  (int)&local_34 + 3,0,param_8,0), iVar2 < 0)) ||
           (iVar2 = FUN_000269c4(&local_48,param_2,0,param_4,&DAT_0004b40c,&uStack_30,
                                 (int)&uStack_30 + 1,0,param_8,0), iVar2 < 0)) goto LAB_000290a6;
        iVar2 = FUN_000269c4(&local_44,param_2,0,param_4,&DAT_0004b40c,(int)&uStack_30 + 2,
                             (int)&uStack_30 + 3,0,param_8,0);
        goto joined_r0x0002932e;
      }
    }
    else if (iVar2 == 0x1196) {
      if (*(int *)(param_6 + 8) == 0x1196) {
        param_5 = param_5 + 0x30;
        iVar2 = param_6 + 0x31;
        uVar3 = 0;
        param_6 = param_6 + 0x30;
        goto LAB_0002911a;
      }
    }
    else {
      if (iVar2 == 0x1197) goto LAB_000290c0;
      if ((iVar2 == 0x1198) && (*(int *)(param_6 + 8) == 0x1198)) {
        iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x30,param_6 + 0x30,
                             param_6 + 0x31,param_7,param_8,0xffffffff);
        if ((iVar2 < 0) ||
           ((((iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x32,param_6 + 0x32,
                                    param_6 + 0x33,param_7,param_8,0), iVar2 < 0 ||
              (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x34,param_6 + 0x34,
                                    param_6 + 0x35,param_7,param_8,0), iVar2 < 0)) ||
             (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x36,param_6 + 0x36,
                                   param_6 + 0x37,param_7,param_8,0), iVar2 < 0)) ||
            (iVar2 = FUN_000269c4(param_1,param_2,param_3,param_4,param_5 + 0x38,param_6 + 0x38,
                                  param_6 + 0x39,param_7,param_8,0), iVar2 < 0))))
        goto LAB_000290a6;
        iVar2 = param_6 + 0x3b;
        param_5 = param_5 + 0x3a;
        param_6 = param_6 + 0x3a;
        goto LAB_000293da;
      }
    }
LAB_000290a2:
    iVar2 = -0xd;
  }
LAB_000290a6:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar2;
}
