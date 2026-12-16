// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002eb2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ea84
// 地址：0x2ea84
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002ea84(int param_1,uint param_2,uint param_3,int *param_4,int *param_5,int param_6,
                uint *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_2c [2];

  iVar6 = 0;
  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    iVar6 = gcoOS_GetTLS(local_2c);
    if (iVar6 < 0) goto LAB_0002eb2c;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if ((iVar1 != 1) || (iVar1 = FUN_0001f6e0(0), iVar1 != 1)) {
        iVar1 = *local_2c[0];
        goto LAB_0002ec0c;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar6 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar6 < 0) goto LAB_0002eb2c;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002ec0c:
      if (iVar1 == 4) {
        iVar6 = -1;
        goto LAB_0002eb2c;
      }
      if (local_2c[0][2] == 0) {
        iVar6 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar6 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar6 = FUN_00029c94(local_2c[0][2],0,0), iVar6 < 0 ||
             (iVar6 = FUN_00026b2c(local_2c[0][2],1), iVar6 < 0)))))) goto LAB_0002eb2c;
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
  iVar1 = *(int *)(param_1 + 0x218);
  if ((param_2 & 0xff) == 3) {
    uVar3 = param_3 & 0x7fffffff;
    if (uVar3 < 0x1a1) {
      if ((uVar3 < 0x196) && (4 < uVar3 - 400)) goto LAB_0002ebc0;
      if ((-1 < (int)param_3) && (*(int *)(*(int *)(param_1 + 0x6c) + 0x18) << 0x1a < 0))
      goto LAB_0002ebb0;
      iVar7 = 4;
      iVar2 = 4;
    }
    else if (uVar3 - 0x640 < 0x1c) {
      iVar1 = (uVar3 - 0x640) * 100;
      iVar2 = *(int *)(&DAT_00051df8 + iVar1);
      iVar7 = *(int *)(&DAT_00051dfc + iVar1);
    }
    else {
LAB_0002ebc0:
      if ((((iVar1 == 0 || 8 < param_3 - 500) && (iVar1 != 0 && param_3 - 500 != 9)) &&
          (*(int *)(param_1 + 0x124) != 0)) && (*(int *)(param_1 + 0x1c4) != 0)) {
LAB_0002ebb0:
        iVar7 = 0x40;
        iVar5 = 1;
        iVar2 = 0x40;
        uVar3 = 4;
        goto LAB_0002eaec;
      }
      iVar7 = 4;
      if ((*(uint *)(*(int *)(param_1 + 0x6c) + 0x10) & 0x100000) == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = 0x10;
      }
    }
    if (param_6 == 1) {
      iVar5 = 0;
      uVar3 = 2;
      iVar7 = *(int *)(*(int *)(param_1 + 0x6c) + 0x38) * iVar7;
    }
    else {
      iVar5 = 0;
      uVar3 = 2;
    }
  }
  else if (((param_2 & 0xff) - 4 < 2) && (-1 < (int)(param_2 << 0x12))) {
    if ((int)(param_2 << 0x17) < 0) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x38);
      if (uVar3 < 2) {
        if ((*(int *)(param_1 + 0x124) != 0) && (*(int *)(param_1 + 0x1c4) != 0)) goto LAB_0002ebb0;
        iVar5 = 0;
        iVar7 = 4;
        iVar2 = 0x10;
        uVar3 = 2;
      }
      else {
        if (iVar1 != 0) goto LAB_0002ebb0;
        iVar7 = uVar3 << 6;
        iVar5 = 1;
        iVar2 = 0x40;
        uVar3 = 0x104;
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x124);
      if (iVar5 == 0) {
        iVar2 = 0x10;
        uVar3 = 2;
        iVar7 = 4;
      }
      else {
        iVar2 = 0x40;
        uVar3 = 4;
        iVar7 = 0x40;
      }
      uVar4 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x38);
      if (iVar1 == 0 && 1 < uVar4) {
        iVar7 = uVar4 * iVar7;
        uVar3 = uVar3 | 0x100;
      }
    }
  }
  else {
    iVar5 = 0;
    iVar2 = 0x10;
    uVar3 = 1;
    iVar7 = *(int *)(*(int *)(param_1 + 0x6c) + 0x38) << 2;
  }
LAB_0002eaec:
  if (param_4 != (int *)0x0) {
    iVar1 = *param_4;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    iVar2 = iVar1 + -1 + iVar2;
    FUN_00037b3c(iVar2);
    *param_4 = iVar2 - extraout_r1;
  }
  if (param_5 != (int *)0x0) {
    iVar1 = *param_5;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    iVar1 = iVar1 + -1 + iVar7;
    FUN_00037b3c(iVar1,iVar7);
    *param_5 = iVar1 - extraout_r1_00;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = iVar5;
  }
LAB_0002eb2c:
  gcoOS_DebugStatus2Name(iVar6);
  DAT_0005554c = DAT_0005554c + 1;
  return iVar6;
}
