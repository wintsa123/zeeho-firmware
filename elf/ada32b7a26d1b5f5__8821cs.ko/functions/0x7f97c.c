// 功能：实现 cfg80211_rtw_add_virtual_intf：设置、写入或发送数据；调用 software_udf、rtw_set_rtnl_lock_holder、printk、s、alloc_etherdev_mqs，使用字符串 "%s%sRTW: %s(%s) name:%s, type:%d "，并访问全局量 LAB_0007fbae，根据条件分支处理。
// 名称：cfg80211_rtw_add_virtual_intf
// 地址：0x7f97c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * cfg80211_rtw_add_virtual_intf(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__dest;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int local_38;
  char *local_34;
  char *local_30;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7f9ec);
    (*pcVar1)();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x260);
  rtw_set_rtnl_lock_holder(uVar5,*(undefined4 *)(((uint)&local_38 & 0xffffe000) + 0xc));
  if (3 < rtw_drv_log_level) {
    local_38 = *(int *)(param_1 + 0x104);
    if (local_38 == 0) {
      local_38 = *(int *)(param_1 + 0xe0);
    }
    local_34 = param_2;
    local_30 = param_4;
    printk("%s%sRTW: %s(%s) name:%s, type:%d\n",&_LC1,&_LC1,"cfg80211_rtw_add_virtual_intf");
  }
  if (param_4 == (char *)0x6) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x260) + 0x104);
    if (param_2 == (char *)0x0) {
      if (rtw_drv_log_level < 4) {
        pcVar7 = (char *)0xffffffea;
      }
      else {
        local_38 = *(int *)(iVar2 + 0x46a4);
        printk("%s%sRTW: %s(%s) without specific name\n",&_LC1,&_LC1,"rtw_cfg80211_add_monitor_if");
        pcVar7 = (char *)0xffffffea;
      }
LAB_0007fbae:
      __dest = (char *)0x0;
      pcVar6 = (char *)0x0;
LAB_0007fc68:
      if (__dest != (char *)0x0) {
        if (3 < rtw_drv_log_level) {
          local_38 = *(int *)(param_1 + 0x104);
          if (local_38 == 0) {
            local_38 = *(int *)(param_1 + 0xe0);
          }
          local_34 = __dest;
          local_30 = pcVar7;
          printk("%s%sRTW: %s(%s) ndev:%p, ret:%d\n",&_LC1,&_LC1,"cfg80211_rtw_add_virtual_intf");
        }
        goto LAB_0007fc7c;
      }
    }
    else {
      pcVar6 = *(char **)(iVar2 + 0x475c);
      if (pcVar6 != (char *)0x0) {
        if (rtw_drv_log_level < 4) {
          pcVar7 = (char *)0xfffffff0;
        }
        else {
          local_38 = *(int *)(iVar2 + 0x46a4);
          local_34 = pcVar6;
          printk("%s%sRTW: %s(%s) monitor interface exist: %s\n",&_LC1,&_LC1,
                 "rtw_cfg80211_add_monitor_if");
          pcVar7 = (char *)0xfffffff0;
        }
        goto LAB_0007fbae;
      }
      __dest = (char *)alloc_etherdev_mqs(8,1);
      if (__dest == (char *)0x0) {
        if (rtw_drv_log_level < 4) {
          pcVar7 = (char *)0xfffffff4;
        }
        else {
          local_38 = *(int *)(iVar2 + 0x46a4);
          printk("%s%sRTW: %s(%s) allocate ndev fail\n",&_LC1,&_LC1,"rtw_cfg80211_add_monitor_if");
          pcVar7 = (char *)0xfffffff4;
        }
        goto LAB_0007fbae;
      }
      __dest[0x154] = '#';
      __dest[0x155] = '\x03';
      strncpy(__dest,param_2,0x10);
      __dest[0xf] = '\0';
      *(code **)(__dest + 0x2b4) = rtw_ndev_destructor;
      *(undefined **)(__dest + 0x130) = &DAT_0011e8fc;
      *(int *)(__dest + 0x480) = iVar2;
      __dest[0x484] = -0x80;
      __dest[0x485] = 'H';
      __dest[0x486] = '\0';
      __dest[0x487] = '\0';
      puVar4 = (undefined4 *)dbg_rtw_zmalloc(0x24c,1,"rtw_cfg80211_add_monitor_if",0x1458);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = **(undefined4 **)(iVar2 + 0x4744);
        puVar4[4] = __dest;
        puVar4[1] = 6;
        *(undefined4 **)(__dest + 0x1cc) = puVar4;
        pcVar7 = (char *)register_netdevice(__dest);
        if (pcVar7 != (char *)0x0) {
          local_38 = 0x146d;
          dbg_rtw_mfree(puVar4,0x24c,1,"rtw_cfg80211_add_monitor_if");
          goto LAB_0007fb1a;
        }
        *(char **)(iVar2 + 0x475c) = __dest;
        _rtw_memcpy(iVar2 + 0x4760,param_2,0x11);
        pcVar6 = *(char **)(__dest + 0x1cc);
        goto LAB_0007fc68;
      }
      if (3 < rtw_drv_log_level) {
        local_38 = *(int *)(iVar2 + 0x46a4);
        printk("%s%sRTW: %s(%s) allocate mon_wdev fail\n",&_LC1,&_LC1,"rtw_cfg80211_add_monitor_if")
        ;
      }
      pcVar7 = (char *)0xfffffff4;
LAB_0007fb1a:
      free_netdev(__dest);
    }
    if (rtw_drv_log_level < 4) goto LAB_0007fc7c;
  }
  else {
    if (param_4 < (char *)0x7) {
      if ((char *)0x1 < param_4 + -2) goto LAB_0007f9bc;
LAB_0007fa1e:
      iVar2 = dvobj_get_unregisterd_adapter(uVar5);
      if (iVar2 == 0) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN adapter pool empty!\n",&_LC1,&_LC1);
        }
      }
      else {
        iVar3 = rtw_os_ndev_init(iVar2,param_2);
        if (iVar3 == 1) {
          if (param_4 + -8 < (char *)0x2) {
            rtw_p2p_enable(iVar2,1);
          }
          __dest = *(char **)(iVar2 + 0x46a4);
          pcVar6 = *(char **)(__dest + 0x1cc);
          pcVar7 = (char *)0x0;
          goto LAB_0007fc68;
        }
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN ndev init fail!\n",&_LC1,&_LC1);
        }
      }
    }
    else {
      if (param_4 + -8 < (char *)0x2) goto LAB_0007fa1e;
LAB_0007f9bc:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Unsupported interface type\n",&_LC1,&_LC1);
      }
    }
    if (rtw_drv_log_level < 4) {
      rtw_set_rtnl_lock_holder(uVar5,0);
      return (char *)0xffffffed;
    }
    pcVar6 = (char *)0x0;
    pcVar7 = (char *)0xffffffed;
  }
  local_38 = *(int *)(param_1 + 0x104);
  if (local_38 == 0) {
    local_38 = *(int *)(param_1 + 0xe0);
  }
  local_34 = pcVar6;
  local_30 = pcVar7;
  printk("%s%sRTW: %s(%s) wdev:%p, ret:%d\n",&_LC1,&_LC1,"cfg80211_rtw_add_virtual_intf");
LAB_0007fc7c:
  rtw_set_rtnl_lock_holder(uVar5,0);
  if (pcVar6 == (char *)0x0) {
    return pcVar7;
  }
  return pcVar6;
}
