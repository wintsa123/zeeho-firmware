// 功能：实现 proc_set_wmmps_info：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_wmmps_info
// 地址：0x20e50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_wmmps_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [6];
  uchar local_32;
  uchar local_31;
  char acStack_30 [32];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x18b7);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %hhx",&local_32,&local_31);
        if (iVar4 == -0x2a58) {
          return param_3;
        }
        if ((0 < iVar1) && (*(uchar *)(iVar4 + 0x2aa3) = local_32, 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: uapsd_max_sp_len = %d\n",&_LC1,&_LC1);
        }
        if (iVar1 < 2) {
          return param_3;
        }
        *(uchar *)(iVar4 + 0x2aa4) = local_31;
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        printk("%s%sRTW: uapsd_ac_enable = 0x%02x\n",&_LC1,&_LC1);
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
