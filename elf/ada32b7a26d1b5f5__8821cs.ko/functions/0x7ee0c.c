// 功能：实现 cfg80211_rtw_change_iface：处理相关业务逻辑；调用 printk、s、netdev_open、_rtw_pwr_wakeup、rtw_ps_deny，使用字符串 "%s%sRTW: %s(%s) type=%d, hw_port:%d "，并访问全局量 LAB_0007f08c，按多分支选择处理路径。
// 名称：cfg80211_rtw_change_iface
// 地址：0x7ee0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_change_iface(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;

  iVar4 = *(int *)(param_2 + 0x480);
  iVar5 = *(int *)(iVar4 + 0x4744);
  if (rtw_drv_log_level < 4) {
    if (*(int *)(*(int *)(iVar4 + 0x14) + 0xc) == 1) {
      return 0xffffffff;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iVar4 + 0x47db);
    iVar1 = param_3;
    printk("%s%sRTW: %s(%s) type=%d, hw_port:%d\n",&_LC1,&_LC1,"cfg80211_rtw_change_iface",param_2,
           param_3,uVar3);
    if (*(int *)(*(int *)(iVar4 + 0x14) + 0xc) == 1) {
      uVar6 = 0xffffffff;
      goto LAB_0007f08c;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) call netdev_open\n",&_LC1,&_LC1,"cfg80211_rtw_change_iface",param_2,
             iVar1,uVar3);
    }
  }
  iVar1 = netdev_open(param_2);
  if (iVar1 == 0) {
    iVar1 = _rtw_pwr_wakeup(iVar4,2000,"cfg80211_rtw_change_iface");
    if (iVar1 == 0) {
      if (rtw_drv_log_level < 4) {
        return 0xffffffff;
      }
      printk("%s%sRTW: %s(%s) call rtw_pwr_wakeup fail\n",&_LC1,&_LC1,"cfg80211_rtw_change_iface",
             param_2);
      uVar6 = 0xffffffff;
    }
    else {
      iVar1 = *(int *)(iVar5 + 4);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) old_iftype=%d, new_iftype=%d\n",&_LC1,&_LC1,
               "cfg80211_rtw_change_iface",param_2,iVar1,param_3);
      }
      bVar7 = param_3 != iVar1;
      if (bVar7) {
        *(undefined2 *)(iVar4 + 0xf86) = 0xffff;
        *(undefined1 *)(iVar4 + 0xf85) = 0xff;
      }
      *(undefined2 *)(param_2 + 0x154) = 1;
      if (param_3 == 6) {
        rtw_ps_deny(iVar4,7);
        LeaveAllPowerSaveMode(iVar4);
        uVar6 = 0xffffffa1;
      }
      else {
        if (iVar1 == 6) {
          rtw_ps_deny_cancel(iVar4,7);
        }
        switch(param_3) {
        case 1:
          uVar6 = 0;
          break;
        case 2:
          if (bVar7) {
            if (*(char *)(iVar4 + 0x4508) == '\x02') {
              if (*(int *)(iVar4 + 0x43dc) - 2U < 2) {
                _rtw_p2p_set_role(iVar4 + 0x40f8,1);
                uVar6 = 1;
              }
              else {
                uVar6 = 1;
              }
            }
            else {
              uVar6 = 1;
            }
          }
          else {
            uVar6 = 1;
          }
          break;
        case 3:
          if (bVar7) {
            if (*(char *)(iVar4 + 0x4508) == '\x02') {
              if (*(int *)(iVar4 + 0x43e4) == 0) {
                uVar6 = 4;
              }
              else {
                _rtw_p2p_set_role(iVar4 + 0x40f8,3);
                uVar6 = 4;
              }
            }
            else {
              uVar6 = 4;
            }
          }
          else {
            uVar6 = 4;
          }
          break;
        default:
          uVar6 = 0xffffffa1;
          goto LAB_0007f08c;
        case 8:
          if (bVar7) {
            if (*(char *)(iVar4 + 0x4508) == '\x02') {
              iVar2 = rtw_p2p_enable(iVar4,2);
              if (iVar2 == 0) {
                uVar6 = 0xffffffa1;
                goto LAB_0007f08c;
              }
              uVar6 = 1;
            }
            else {
              uVar6 = 1;
            }
          }
          else {
            uVar6 = 1;
          }
          break;
        case 9:
          if (bVar7) {
            if (*(char *)(iVar4 + 0x4508) == '\x02') {
              iVar2 = rtw_p2p_enable(iVar4,3);
              if (iVar2 == 0) {
                uVar6 = 0xffffffa1;
                goto LAB_0007f08c;
              }
              uVar6 = 4;
            }
            else {
              uVar6 = 4;
            }
          }
          else {
            uVar6 = 4;
          }
        }
        *(int *)(iVar5 + 4) = param_3;
        iVar2 = rtw_set_802_11_infrastructure_mode(iVar4,uVar6,0);
        if (iVar2 == 0) {
          *(int *)(iVar5 + 4) = iVar1;
          uVar6 = 0xffffffff;
        }
        else {
          rtw_setopmode_cmd(iVar4,uVar6,2);
          uVar6 = 0;
        }
      }
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      return 0xffffffff;
    }
    printk("%s%sRTW: %s(%s) call netdev_open fail\n",&_LC1,&_LC1,"cfg80211_rtw_change_iface",param_2
          );
    uVar6 = 0xffffffff;
  }
LAB_0007f08c:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ret:%d\n",&_LC1,&_LC1,"cfg80211_rtw_change_iface",param_2,uVar6);
  }
  return uVar6;
}
