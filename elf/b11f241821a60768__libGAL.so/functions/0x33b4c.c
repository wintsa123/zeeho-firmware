// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，使用字符串 "HAL_CreateShBuffer"，并访问全局量 DAT_00055554，根据条件分支处理。
// 名称：FUN_00033b4c
// 地址：0x33b4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00033b4c(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
                int param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int *local_2c;
  undefined4 local_28;
  uint uStack_24;

  DAT_00055554 = DAT_00055554 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_2c);
    if (iVar1 < 0) goto LAB_00033c18;
    iVar1 = *local_2c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c;
        goto LAB_00033d2e;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c;
        goto LAB_00033d2e;
      }
      param_1 = local_2c[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c + 3);
        if (iVar1 < 0) goto LAB_00033c18;
        DAT_00055554 = DAT_00055554 + 1;
        param_1 = local_2c[3];
      }
    }
    else {
LAB_00033d2e:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00033c18;
      }
      if (local_2c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c + 2);
        if ((iVar1 < 0) ||
           ((*local_2c != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[2],1), iVar1 < 0)))))) goto LAB_00033c18;
        DAT_00055554 = DAT_00055554 + 1;
      }
      param_1 = local_2c[1];
      if (param_1 == 0) {
        param_1 = local_2c[2];
        local_2c[1] = param_1;
      }
    }
    DAT_00055554 = DAT_00055554 + 1;
    if (param_3 == 0) goto LAB_00033c30;
LAB_00033b7a:
    if (*(int *)(param_1 + 0x13c) != 0) goto LAB_00033b82;
LAB_00033c38:
    if ((*(uint *)(param_2 + 0x34) & 0x3fffffff) == 0) {
      local_2c = *(int **)(param_2 + 0x7c);
      local_28 = *(undefined4 *)(param_2 + 0x44);
      uStack_24 = (uint)*(ushort *)(param_2 + 0x20);
      iVar1 = FUN_0002976c(param_1,0x1228,3,&local_2c);
      goto joined_r0x00033c5e;
    }
LAB_00033d12:
    iVar1 = -0xd;
    goto LAB_00033c18;
  }
  if (param_3 != 0) goto LAB_00033b7a;
LAB_00033c30:
  if (*(int *)(param_1 + 0x140) == 0) goto LAB_00033c38;
LAB_00033b82:
  local_2c = *(int **)(param_2 + 0x7c);
  local_28 = *(undefined4 *)(param_2 + 0x44);
  uStack_24 = (uint)*(ushort *)(param_2 + 0x20);
  iVar1 = FUN_0002976c(param_1,0x1228,3,&local_2c);
  if (iVar1 < 0) goto LAB_00033c18;
  local_30 = 0;
  iVar1 = FUN_00033ae8(*(uint *)(param_2 + 0x34) & 0x3fffffff,&local_30);
  if ((iVar1 < 0) ||
     (((param_3 == 0 && (iVar1 = FUN_00029818(param_1,0x380c,8), iVar1 < 0)) ||
      (iVar1 = FUN_00029818(param_1,0x12b4,*(undefined2 *)(param_2 + 0x24)), iVar1 < 0))))
  goto LAB_00033c18;
  if (*(int *)(param_1 + 0x7fc) == 0) {
    uVar2 = (local_30 & 7) << 3 | 0xfffffdc7;
  }
  else {
    uVar2 = (local_30 & 7) << 3 | *(uint *)(param_1 + 0x800) & 0xffffffc7;
    *(uint *)(param_1 + 0x800) = uVar2;
  }
  if (*(int *)(param_1 + 0x2e0) == 0) {
    if ((*(uint *)(param_2 + 0x34) & 0xc0000000) != 0) goto LAB_00033d12;
  }
  else {
    uVar2 = uVar2 & 0xfc7fffff | (*(uint *)(param_2 + 0x34) >> 0x1e) << 0x17;
  }
  iVar1 = FUN_00029818(param_1,0x12bc,uVar2);
joined_r0x00033c5e:
  if ((iVar1 < 0) ||
     (iVar1 = FUN_00033918(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 0x87c),
                           &local_3c,&local_38,&local_34), iVar1 < 0)) goto LAB_00033c18;
  if ((*(int *)(param_1 + 0x3a8) == 0) || (iVar1 = *(int *)(param_2 + 8), iVar1 - 0x1faU < 2)) {
    uVar2 = 0;
  }
  else {
    if (param_3 != 0) {
      iVar1 = FUN_00029818(param_1,0x380c,8);
      if (iVar1 < 0) goto LAB_00033c18;
      iVar1 = *(int *)(param_2 + 8);
    }
    iVar1 = FUN_0002e84c(iVar1,&local_30,0);
    if (iVar1 < 0) goto LAB_00033c18;
    if (local_30 == 0x10) {
      uVar2 = 0x100000;
    }
    else if (local_30 == 0x20) {
      uVar2 = 0x200000;
    }
    else {
      uVar2 = 0;
    }
  }
  local_2c = (int *)0xffffffff;
  if (local_34 == 0) {
    uVar2 = uVar2 | (local_38 & 3) << 0x10;
LAB_00033ce0:
    iVar1 = DAT_00055554;
    if (*(int *)(param_1 + 0x270) != 0) {
LAB_00033e40:
      DAT_00055554 = iVar1 + 1;
      if (*(int *)(param_2 + 0x160) == 8) {
        if (*(int *)(param_2 + 0x164) == 0xd4) {
          uVar3 = (uint)local_2c & 0xfffdffff | 0x50000;
        }
        else {
          uVar3 = (uint)local_2c & 0xfff9ffff | 0x10000;
        }
        iVar1 = FUN_00029818(param_1,0x1384,*(undefined4 *)(param_2 + 0x16c));
        if (iVar1 < 0) {
          DAT_00055554 = DAT_00055554 + 1;
          goto LAB_00033c18;
        }
        local_2c = (int *)(uVar3 & 0xfff7ffff);
        DAT_00055554 = DAT_00055554 + 1;
      }
      else {
        local_2c = (int *)((uint)local_2c & 0xfff0ffff);
        DAT_00055554 = iVar1 + 2;
      }
      goto LAB_00033e58;
    }
    DAT_00055554 = DAT_00055554 + 2;
  }
  else {
    if (*(int *)(param_1 + 0x224) == 0) goto LAB_00033ce0;
    local_38 = (local_38 & 1) << 4;
    if (param_4 == 1) {
      local_38 = local_38 | 0xffffff6d;
    }
    else if (param_4 < 2) {
      local_38 = local_38 | 0xffffff6c;
    }
    else {
      if (1 < param_4 - 2) {
        local_38 = local_38 | 0xffffff6f;
        goto LAB_00033d12;
      }
      if (param_4 == 3) {
        local_38 = local_38 | 0xffff7f6e;
      }
      else {
        local_38 = local_38 | 0xffffff6e;
      }
      iVar1 = FUN_00032758(param_1,0,param_5);
      if (iVar1 < 0) goto LAB_00033c18;
    }
    local_2c = (int *)(local_38 & 0xfffffff7);
    iVar1 = DAT_00055554;
    if (*(int *)(param_1 + 0x270) != 0) goto LAB_00033e40;
    DAT_00055554 = DAT_00055554 + 2;
LAB_00033e58:
    iVar1 = FUN_00029818(param_1,0x132c);
    if (iVar1 < 0) goto LAB_00033c18;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  uVar2 = local_3c & 0x1f | uVar2;
  if (iVar1 == 2) {
LAB_00033de0:
    uVar2 = uVar2 | 0x100;
  }
  else {
    if (iVar1 == 8) {
      uVar2 = uVar2 | 0x4000000;
      goto LAB_00033de0;
    }
    if (iVar1 != 1) goto LAB_00033d12;
  }
  if ((param_3 == 0) && (param_7 != 0)) {
    uVar2 = uVar2 | 0x1000000;
  }
  iVar1 = FUN_00029818(param_1,0x130c,0);
  if (-1 < iVar1) {
    if ((param_6 != 0) && (*(int *)(param_1 + 0x220) != 0)) {
      iVar1 = FUN_0002976c(param_1,"HAL_CreateShBuffer",0x100,param_6);
      if (iVar1 < 0) goto LAB_00033c18;
      uVar2 = uVar2 | 0x800;
    }
    *param_8 = uVar2 | 0x80000000;
    if (*(int *)(param_1 + 0x1d0) != 0) {
      gcoHAL_GetHardwareType(0,&local_30);
      if (local_30 == 3) {
        gcoOS_Print("WARN: Skip set shared register!");
      }
      else {
        iVar1 = FUN_00029818(param_1,0x3818,2);
      }
    }
  }
LAB_00033c18:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}
