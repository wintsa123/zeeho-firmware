// 功能：实现 gcoSURF_Construct：处理相关业务逻辑；调用 gcoOS_Allocate、memset、gcoSURF_QueryFormat、memcpy、FUN_00037b3c，操作全局量 DAT_00055534、LAB_00023268，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Construct
// 地址：0x23044
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Construct(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,
                     uint param_6,int param_7,undefined4 *param_8)

{
  byte bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 *local_3c;
  void *local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c [2];

  local_3c = (undefined4 *)0x0;
  if (param_8 == (undefined4 *)0x0) {
    DAT_00055534 = DAT_00055534 + 2;
    return -1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  iVar4 = gcoOS_Allocate(0,0x218,&local_3c);
  if (iVar4 < 0) goto LAB_00023268;
  memset(local_3c,0,0x218);
  puVar2 = local_3c;
  *local_3c = 0x46525553;
  local_3c[0x53] = (uint)(param_6 - 0x45e < 2);
  local_3c[0x54] = 1;
  bVar9 = (param_5 & 0x400) != 0;
  if (bVar9) {
    param_5 = param_5 & 0xfffffbff;
  }
  local_3c[0x58] = 0;
  local_3c[0x11] = 0;
  local_3c[0x12] = 0;
  if (bVar9) {
    local_3c[0x2b] = 1;
  }
  else if (param_7 != 8) {
    local_3c[0x2b] = 0;
  }
  iVar4 = gcoSURF_QueryFormat(param_6 & 0x7fffffff,&local_38);
  pvVar3 = local_38;
  if (iVar4 < 0) goto LAB_000232d0;
  uVar8 = param_4;
  if (param_4 == 0) {
    uVar8 = 1;
  }
  memcpy(puVar2 + 0x5e,local_38,100);
  uVar6 = param_5 & 0xff;
  bVar1 = *(byte *)((int)pvVar3 + 0x20);
  puVar2[0xd] = (uint)*(byte *)((int)pvVar3 + 0x10);
  uVar5 = param_5 & 0xffffff00;
  puVar2[6] = 0;
  puVar2[7] = 0;
  if (uVar6 == 3) {
    uVar5 = uVar5 | 0x4000;
  }
  puVar2[0xf] = 0;
  uVar7 = param_5 & 3;
  bVar9 = uVar7 != 3;
  puVar2[8] = param_2;
  if (bVar9) {
    uVar7 = 1;
  }
  puVar2[9] = param_3;
  puVar2[2] = uVar6;
  puVar2[0x80] = uVar8;
  puVar2[3] = uVar5;
  puVar2[4] = param_6 & 0x7fffffff;
  if (!bVar9) {
    if ((param_5 & 0x2000) == 0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 1;
    }
  }
  puVar2[5] = uVar7;
  puVar2[10] = param_2;
  puVar2[0xb] = param_3;
  puVar2[0xc] = (uint)(*(char *)((int)pvVar3 + 0x10) == '\x10');
  if (param_7 == 8) {
    puVar2[0x1b] = 8;
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
    param_2 = param_2 + *(int *)((int)pvVar3 + 0x14) + -1;
    FUN_00037b3c(param_2);
    puVar2[10] = param_2 - extraout_r1;
    param_3 = param_3 + *(int *)((int)pvVar3 + 0x18) + -1;
    FUN_00037b3c(param_3);
    puVar2[0xb] = param_3 - extraout_r1_00;
    FUN_00020638(puVar2);
    puVar2[0x15] = puVar2[0x80] * puVar2[0x14];
    puVar2[0x16] = puVar2[0x80] * puVar2[0x14] * (uint)bVar1;
    if (puVar2[2] == 3) {
      puVar2[5] = 2;
    }
    goto LAB_00023228;
  }
  iVar4 = FUN_0002ed74(0,uVar6,param_6,puVar2 + 10,puVar2 + 0xb,uVar8,puVar2 + 5,0);
  if (iVar4 < 0) {
LAB_000232d0:
    FUN_000207ec(puVar2);
  }
  else {
    if ((param_4 < 2) || (-1 < (int)(puVar2[5] << 0x17))) {
      puVar2[0xe] = 0;
      FUN_00020638(puVar2);
      local_34 = puVar2[0x80] * puVar2[0x14] * (uint)bVar1;
      puVar2[0x15] = puVar2[0x80] * puVar2[0x14];
      puVar2[0x16] = local_34;
      if ((int)(param_5 << 0x16) < 0) {
LAB_00023228:
        puVar2[0x84] = 1;
        puVar2[0x77] = 0;
        puVar2[0x78] = 0;
        puVar2[0x79] = 0;
        DAT_00055534 = DAT_00055534 + 1;
        *param_8 = puVar2;
        DAT_00055534 = DAT_00055534 + 1;
        return 0;
      }
      if (*(byte *)((int)local_38 + 0x10) < 0x40) {
        local_30 = 0x40;
      }
      else {
        local_30 = (uint)*(byte *)((int)local_38 + 0x10) << 1;
      }
      if ((puVar2[2] == 6) && (iVar4 = FUN_0002f150(0), iVar4 != 0)) {
        FUN_000341f0(0,puVar2 + 2,&local_34,&local_30);
      }
      uVar8 = 0;
      if ((puVar2[0x7a] & 8) != 0) {
        uVar8 = 4;
      }
      if ((int)(puVar2[0x7a] << 0x1b) < 0) {
        uVar8 = uVar8 | 1;
      }
      if ((int)param_6 < 0) {
        local_34 = local_34 + 0x7f & 0xffffffc0;
      }
      if (puVar2[5] == 1) {
        local_2c[0] = 0;
        gcoHAL_GetHardwareType(0,local_2c);
        gcoHAL_SetHardwareType(0,2);
        iVar4 = FUN_0002ef10(0,0xb7);
        if (iVar4 != 0) {
          local_34 = local_34 + puVar2[0x13];
        }
        gcoHAL_SetHardwareType(0,local_2c[0]);
      }
      iVar4 = gcsSURF_NODE_Construct(puVar2 + 0x1b,local_34,local_30,puVar2[2],uVar8,param_7);
      if (-1 < iVar4) {
        DAT_00055534 = DAT_00055534 + 1;
        iVar4 = FUN_00020728(puVar2);
        if (-1 < iVar4) goto LAB_00023228;
      }
      goto LAB_000232d0;
    }
    iVar4 = -0xd;
    FUN_000207ec(puVar2);
  }
  gcoOS_Free(0,puVar2);
LAB_00023268:
  gcoOS_DebugStatus2Name(iVar4);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar4;
}
