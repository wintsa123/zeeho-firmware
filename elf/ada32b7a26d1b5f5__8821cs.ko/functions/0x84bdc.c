// 功能：实现 rtw_cfgvendor_get_feature_set_matrix：查询、读取或获取所需数据；调用 rtw_dev_get_feature_set_matrix、printk、s、dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb、nla_put，使用字符串 "%s%sRTW: ERROR %s(%s) Could not get feature l…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_cfgvendor_get_feature_set_matrix
// 地址：0x84bdc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_cfgvendor_get_feature_set_matrix(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_28;
  int local_24;

  iVar1 = rtw_dev_get_feature_set_matrix(*(undefined4 *)(param_2 + 0x10),&local_24);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      iVar2 = -0x16;
    }
    else {
      printk("%s%sRTW: ERROR %s(%s) Could not get feature list matrix\n",&_LC0,&_LC0,
             "rtw_cfgvendor_get_feature_set_matrix",*(undefined4 *)(param_2 + 0x10));
      iVar2 = -0x16;
    }
  }
  else {
    iVar2 = dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb
                      (param_1,local_24 * 8 + 0x1c,0x602,"rtw_cfgvendor_get_feature_set_matrix",
                       0x17c);
    if (iVar2 == 0) {
      if (rtw_drv_log_level < 2) {
        iVar2 = -0xc;
      }
      else {
        printk("%s%sRTW: ERROR %s(%s) skb alloc failed",&_LC0,&_LC0,
               "rtw_cfgvendor_get_feature_set_matrix",*(undefined4 *)(param_2 + 0x10));
        iVar2 = -0xc;
      }
    }
    else {
      local_28 = local_24;
      nla_put(iVar2,0,4,&local_28);
      if (0 < local_24) {
        piVar4 = (int *)(iVar1 + -4);
        iVar3 = 0;
        do {
          piVar4 = piVar4 + 1;
          local_28 = *piVar4;
          nla_put(iVar2,1,4,&local_28);
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_24);
      }
      iVar2 = dbg_rtw_cfg80211_vendor_cmd_reply
                        (iVar2,0x602,"rtw_cfgvendor_get_feature_set_matrix",0x187);
      if ((iVar2 != 0) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s(%s) Vendor Command reply failed ret:%d\n",&_LC0,&_LC0,
               "rtw_cfgvendor_get_feature_set_matrix",*(undefined4 *)(param_2 + 0x10),iVar2);
      }
    }
    dbg_rtw_mfree(iVar1,local_24 << 2,1,"rtw_cfgvendor_get_feature_set_matrix",0x18d);
  }
  return iVar2;
}
