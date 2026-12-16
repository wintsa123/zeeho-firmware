// 功能：实现 proc_set_tpc_settings：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_run_in_thread_cmd_wait，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_tpc_settings
// 地址：0x89a72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tpc_settings
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  ushort local_34;
  byte local_31;
  char local_30 [32];

  iVar3 = *(int *)(param_5 + 0x480);
  iVar4 = *(int *)(iVar3 + 0x14);
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0xb64);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar2 = arm_copy_from_user(local_30,param_2,param_3);
    }
    else {
      uVar2 = param_3;
    }
    if (uVar2 == 0) {
      iVar1 = sscanf(local_30,"%hhu %hu",&local_31,&local_34);
      if (iVar1 < 1) {
        return param_3;
      }
      if (1 < local_31) {
        return param_3;
      }
      if (local_31 == 1 && 1 < iVar1) {
        if (599 < local_34) {
          local_34 = 600;
        }
        *(ushort *)(iVar4 + 0xac4) = local_34;
      }
      *(byte *)(iVar4 + 0xac3) = local_31;
      if (*(char *)(*(int *)(iVar3 + 0x4558) + 0x24) != '\0') {
        rtw_run_in_thread_cmd_wait(iVar3,rtw_hal_update_txpwr_level,iVar3,2000);
      }
    }
    else {
      __memzero(local_30 + (param_3 - uVar2),uVar2);
    }
  }
  return param_3;
}
