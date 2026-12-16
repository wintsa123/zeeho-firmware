// 功能：实现 cfg80211_rtw_set_mac_acl：设置、写入或发送数据；调用 printk、s、rtw_macaddr_acl_clear、rtw_set_macaddr_acl、rtw_acl_add_sta，使用字符串 "%s%sRTW: WARN %s(%s) params NULL "，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_rtw_set_mac_acl
// 地址：0x79d98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_set_mac_acl(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x480);
  if (param_3 == (int *)0x0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN %s(%s) params NULL\n",&_LC1,&_LC1,"cfg80211_rtw_set_mac_acl",
             *(undefined4 *)(iVar4 + 0x463c));
    }
    rtw_macaddr_acl_clear(iVar4,1);
    uVar1 = 0xffffffff;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) acl_policy:%d, entry_num:%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_mac_acl",
             *(undefined4 *)(iVar4 + 0x463c),*param_3,param_3[1]);
    }
    if (*param_3 == 0) {
      uVar1 = 1;
    }
    else if (*param_3 == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    rtw_macaddr_acl_clear(iVar4,1);
    rtw_set_macaddr_acl(iVar4,1,uVar1);
    if (param_3[1] < 1) {
      uVar1 = 0;
    }
    else {
      piVar3 = param_3 + 2;
      iVar2 = 0;
      do {
        rtw_acl_add_sta(iVar4,1,piVar3);
        iVar2 = iVar2 + 1;
        piVar3 = (int *)((int)piVar3 + 6);
      } while (iVar2 < param_3[1]);
      uVar1 = 0;
    }
  }
  return uVar1;
}
