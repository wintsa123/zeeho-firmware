// 功能：实现 _rtw_sitesurvey_condition_check：检查条件或比较数据并返回判断结果；调用 rtw_mp_mode_check、printk、s、ATOMIC_READ、linking，使用字符串 "%s%sRTW: %s (%s) tpt mode, scan deny! "，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_sitesurvey_condition_check
// 地址：0x27668
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_sitesurvey_condition_check(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = rtw_mp_mode_check(param_2);
  if (iVar1 == 0) {
    if (*(char *)(param_2 + 0x47aa) == '\0') {
      if (*(char *)(*(int *)(param_2 + 0x14) + 0xd28) == '\x01') {
        if (rtw_drv_log_level < 4) {
          uVar2 = 2;
        }
        else {
          printk("%s%sRTW: %s (%s) tpt mode, scan deny!\n",&_LC0,&_LC0,param_1,
                 *(undefined4 *)(param_2 + 0x46a4));
          uVar2 = 2;
        }
      }
      else {
        iVar1 = ATOMIC_READ(param_2 + 0x55c);
        if (iVar1 == 0) {
          uVar3 = *(uint *)(param_2 + 0x18);
          if ((uVar3 & 0x10) == 0) {
            if ((uVar3 & 0x80) != 0) {
              if (rtw_drv_log_level < 4) {
                return 7;
              }
              printk("%s%sRTW: %s (%s) : scan abort!!STA mode under linking (fwstate=0x%x)\n",&_LC0,
                     &_LC0,param_1,*(undefined4 *)(param_2 + 0x46a4),uVar3);
              return 7;
            }
            if ((uVar3 & 0x800) != 0) {
              if (rtw_drv_log_level < 4) {
                return 8;
              }
              printk("%s%sRTW: %s (%s) : scan abort!!STA mode under survey (fwstate=0x%x)\n",&_LC0,
                     &_LC0,param_1,*(undefined4 *)(param_2 + 0x46a4),uVar3);
              return 8;
            }
          }
          else {
            if ((uVar3 & 0x100) != 0) {
              if (rtw_drv_log_level < 4) {
                return 4;
              }
              printk("%s%sRTW: %s (%s) : scan abort!! AP mode process WPS\n",&_LC0,&_LC0,param_1,
                     *(undefined4 *)(param_2 + 0x46a4));
              return 4;
            }
            if ((uVar3 & 0x80) != 0) {
              if (rtw_drv_log_level < 4) {
                return 5;
              }
              printk("%s%sRTW: %s (%s) : scan abort!!AP mode under linking (fwstate=0x%x)\n",&_LC0,
                     &_LC0,param_1,*(undefined4 *)(param_2 + 0x46a4),uVar3);
              return 5;
            }
            if ((uVar3 & 0x800) != 0) {
              if (rtw_drv_log_level < 4) {
                return 6;
              }
              printk("%s%sRTW: %s (%s) : scan abort!!AP mode under survey (fwstate=0x%x)\n",&_LC0,
                     &_LC0,param_1,*(undefined4 *)(param_2 + 0x46a4),uVar3);
              return 6;
            }
          }
          if (*(int *)(param_2 + 0x6fc) == 0) {
            uVar2 = 0xc;
          }
          else {
            uVar3 = _rtw_get_passing_time_ms();
            if (*(uint *)(param_2 + 0x2fe0) < uVar3) {
              iVar1 = rtw_mi_busy_traffic_check(param_2);
              if (iVar1 == 0) {
                uVar2 = 0xc;
              }
              else if (rtw_drv_log_level < 3) {
                uVar2 = 0xb;
              }
              else {
                printk("%s%sRTW: WARN %s (%s) : scan abort!! BusyTraffic\n",&_LC0,&_LC0,param_1,
                       *(undefined4 *)(param_2 + 0x46a4));
                uVar2 = 0xb;
              }
            }
            else {
              uVar2 = 0xc;
            }
          }
        }
        else if (rtw_drv_log_level < 4) {
          uVar2 = 3;
        }
        else {
          printk("%s%sRTW: %s (%s) : scan deny\n",&_LC0,&_LC0,param_1,
                 *(undefined4 *)(param_2 + 0x46a4));
          uVar2 = 3;
        }
      }
    }
    else if (rtw_drv_log_level < 4) {
      uVar2 = 2;
    }
    else {
      printk("%s%sRTW: %s (%s) wdev_priv.block_scan is set\n",&_LC0,&_LC0,param_1,
             *(undefined4 *)(param_2 + 0x46a4));
      uVar2 = 2;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: %s (%s) MP mode block Scan request\n",&_LC0,&_LC0,param_1,
           *(undefined4 *)(param_2 + 0x46a4));
    uVar2 = 0;
  }
  return uVar2;
}
