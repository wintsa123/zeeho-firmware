// 功能：实现 proc_set_fw_offload：设置、写入或发送数据；调用 printk、warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf，使用字符串 "%s%sRTW: input buffer is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_fw_offload
// 地址：0x21ae4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_fw_offload(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  uint local_38;
  uint local_34;
  char acStack_30 [32];

  uVar5 = *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x480) + 0x14) + 0x104);
  iVar4 = *(int *)(*(int *)(param_5 + 0x480) + 0x4558);
  local_34 = 0;
  local_38 = 0;
  if (param_2 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: input buffer is NULL!\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (param_3 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: input length is 0!\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: input length is too large\n",&_LC1,&_LC1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x1ede);
    return 0xfffffff2;
  }
  uVar3 = *(uint *)(((uint)&local_38 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
    if (uVar3 == 0) {
      iVar1 = sscanf(acStack_30,"%d %d",(int *)&local_34,(int *)&local_38);
      if (iVar1 < 2) {
        if (rtw_drv_log_level < 4) {
          return 0xffffffea;
        }
        printk("%s%sRTW: input parameters < 1\n",&_LC1,&_LC1);
        return 0xffffffea;
      }
      if (*(byte *)(iVar4 + 0x82f4) != local_34) {
        *(char *)(iVar4 + 0x82f4) = (char)local_34;
        rtw_run_in_thread_cmd(uVar5,rtw_hal_update_iqk_fw_offload_cap,uVar5);
      }
      uVar3 = (uint)*(byte *)(iVar4 + 0x8310);
      bVar6 = uVar3 != local_38;
      if (bVar6) {
        uVar3 = 0x8310;
      }
      if (bVar6) {
        *(char *)(iVar4 + uVar3) = (char)local_38;
        return param_3;
      }
      return param_3;
    }
    pcVar2 = acStack_30 + (param_3 - uVar3);
  }
  else {
    pcVar2 = acStack_30;
    uVar3 = param_3;
  }
  __memzero(pcVar2,uVar3);
  return param_3;
}
