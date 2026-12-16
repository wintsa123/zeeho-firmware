// 功能：实现 proc_set_ps_info：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、printk、rtw_pm_set_lps，使用字符串 "%d %d"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_ps_info
// 地址：0x208fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_ps_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *local_28;
  uint local_24;
  uint local_20;
  char *local_1c;
  char acStack_18 [12];

  iVar3 = *(int *)(param_5 + 0x480);
  local_1c = (char *)0x0;
  local_20 = 0;
  if (param_3 < 9) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)&local_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(acStack_18,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf(acStack_18,"%d %d",(int *)&local_1c,(int *)&local_20);
        if (iVar1 < 3) {
          if ((iVar1 == 1) && (local_1c == (char *)0x0)) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: back to original LPS/IPS Mode\n",&_LC1,&_LC1,"proc_set_ps_info");
            }
            rtw_pm_set_lps(iVar3,*(undefined1 *)(iVar3 + 0x2a8e));
            rtw_pm_set_ips(iVar3,*(undefined1 *)(iVar3 + 0x2a8f));
          }
          else if (local_1c == (char *)0x1) {
            if (3 < rtw_drv_log_level) {
              local_28 = "disable";
              if (local_20 != 0) {
                local_28 = "enable";
              }
              local_24 = local_20;
              printk("%s%sRTW: %s: LPS: %s, en=%d\n",&_LC1,&_LC1,"proc_set_ps_info");
            }
            iVar3 = rtw_pm_set_lps(iVar3,local_20 & 0xff);
            if ((iVar3 != 0) && (1 < rtw_drv_log_level)) {
              local_24 = local_20;
              local_28 = local_1c;
              printk("%s%sRTW: ERROR %s: invalid parameter, mode=%d, level=%d\n",&_LC1,&_LC1,
                     "proc_set_ps_info");
            }
          }
          else if (local_1c == (char *)0x2) {
            if (3 < rtw_drv_log_level) {
              local_28 = "disable";
              if (local_20 != 0) {
                local_28 = "enable";
              }
              local_24 = local_20;
              printk("%s%sRTW: %s: IPS: %s, en=%d\n",&_LC1,&_LC1,"proc_set_ps_info");
            }
            iVar3 = rtw_pm_set_ips(iVar3,local_20 & 0xff);
            if ((iVar3 != 0) && (1 < rtw_drv_log_level)) {
              local_24 = local_20;
              local_28 = local_1c;
              printk("%s%sRTW: ERROR %s: invalid parameter, mode=%d, level=%d\n",&_LC1,&_LC1,
                     "proc_set_ps_info");
            }
          }
          else if (1 < rtw_drv_log_level) {
            local_28 = local_1c;
            printk("%s%sRTW: ERROR %s: invalid parameter, mode = %d!\n",&_LC1,&_LC1,
                   "proc_set_ps_info");
          }
        }
        else if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: invalid parameter!\n",&_LC1,&_LC1,"proc_set_ps_info");
        }
      }
      else {
        __memzero(acStack_18 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x1849);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
