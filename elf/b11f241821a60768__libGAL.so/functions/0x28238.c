// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_000283ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028238
// 地址：0x28238
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00028238(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  int *local_30 [3];

  local_3c = (undefined4 *)0x0;
  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar3 = gcoOS_GetTLS(local_30);
    if (-1 < iVar3) {
      iVar3 = *local_30[0];
      if (iVar3 == 2) {
        iVar3 = gcoHAL_QuerySeparated2D(0);
        if (iVar3 != 1) {
          iVar3 = *local_30[0];
          goto LAB_000283ca;
        }
        iVar3 = FUN_0001f6e0(0);
        if (iVar3 != 1) {
          iVar3 = *local_30[0];
          goto LAB_000283ca;
        }
        param_1 = local_30[0][3];
        if (param_1 == 0) {
          iVar3 = FUN_0002700c(DAT_0005549c,1,local_30[0] + 3);
          if (iVar3 < 0) goto LAB_00028368;
          DAT_00055540 = DAT_00055540 + 1;
          param_1 = local_30[0][3];
        }
      }
      else {
LAB_000283ca:
        if (iVar3 == 4) {
          iVar3 = -1;
          goto LAB_00028368;
        }
        if (local_30[0][2] == 0) {
          iVar3 = FUN_0002700c(DAT_0005549c,1,local_30[0] + 2);
          if ((iVar3 < 0) ||
             ((*local_30[0] != 2 &&
              ((iVar3 = FUN_00029c94(local_30[0][2],0,0), iVar3 < 0 ||
               (iVar3 = FUN_00026b2c(local_30[0][2],1), iVar3 < 0)))))) goto LAB_00028368;
          DAT_00055540 = DAT_00055540 + 1;
        }
        param_1 = local_30[0][1];
        if (param_1 == 0) {
          param_1 = local_30[0][2];
          local_30[0][1] = param_1;
        }
      }
      DAT_00055540 = DAT_00055540 + 1;
      goto LAB_00028268;
    }
    goto LAB_00028368;
  }
LAB_00028268:
  if (param_6 == (undefined4 *)0x0) {
    iVar3 = -1;
    goto LAB_00028390;
  }
  local_38 = param_2;
  local_34 = param_3;
  iVar3 = FUN_0002ea84(param_1,6,param_4,&local_38,&local_34,1,0,0);
  if ((iVar3 < 0) ||
     (iVar3 = gcoSURF_QueryFormat(param_4,local_30), iVar4 = local_34, iVar2 = local_38, iVar3 < 0))
  {
LAB_00028368:
    if (local_3c != (undefined4 *)0x0) {
      if (local_3c[0x1e] != 0) {
        FUN_000280f8(local_3c + 0x19,6);
      }
      if (local_3c[0x28] != 0) {
        FUN_00026adc(local_3c + 0x19);
      }
      gcoOS_Free(0,local_3c);
      local_3c = (undefined4 *)0x0;
    }
  }
  else {
    bVar1 = *(byte *)(local_30[0] + 4);
    iVar3 = gcoOS_Allocate(0,0x1f8,&local_3c);
    if (iVar3 < 0) goto LAB_00028368;
    memset(local_3c,0,0x1f8);
    iVar4 = iVar4 * (iVar2 * (uint)bVar1 >> 3);
    iVar3 = gcsSURF_NODE_Construct(local_3c + 0x19,iVar4,0x40,6,param_5 >> 1 & 4,1);
    if (iVar3 < 0) goto LAB_00028368;
    *local_3c = 6;
    local_3c[2] = param_4;
    bVar1 = *(byte *)(local_30[0] + 4);
    local_3c[8] = local_38;
    local_3c[0x14] = iVar4;
    local_3c[9] = local_34;
    local_3c[0x11] = local_38 * (uint)bVar1 >> 3;
    iVar3 = local_30[0][4];
    local_3c[0xd] = 0;
    local_3c[0xe] = 0;
    local_3c[4] = 0;
    local_3c[5] = 0;
    local_3c[6] = param_2;
    local_3c[7] = param_3;
    local_3c[3] = 1;
    local_3c[10] = (uint)((char)iVar3 == '\x10');
    iVar3 = FUN_00026a10(local_3c + 0x19,0,0);
    if (iVar3 < 0) goto LAB_00028368;
    *param_6 = local_3c;
  }
  gcoOS_DebugStatus2Name(iVar3);
LAB_00028390:
  DAT_00055540 = DAT_00055540 + 1;
  return iVar3;
}
