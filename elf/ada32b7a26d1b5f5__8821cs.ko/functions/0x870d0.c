// 功能：实现 proc_set_amsdu_mode：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_amsdu_mode
// 地址：0x870d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_amsdu_mode(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  uint local_34;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x14ef);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar3 = *(int *)(param_5 + 0x480);
      uVar2 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar2 == 0) {
        sscanf(acStack_30,"%d",&local_34);
        if (local_34 < 3) {
          *(char *)(iVar3 + 0x2fc1) = (char)local_34;
          if (rtw_drv_log_level < 4) {
            return param_3;
          }
          printk("%s%sRTW: amsdu mode=%u\n",&_LC1,&_LC1);
          return param_3;
        }
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        printk("%s%sRTW: set unexpected mode = %d, won\'t apply\n",&_LC1,&_LC1);
        return param_3;
      }
      pcVar1 = acStack_30 + (param_3 - uVar2);
    }
    else {
      pcVar1 = acStack_30;
      uVar2 = param_3;
    }
    __memzero(pcVar1,uVar2);
  }
  return param_3;
}
