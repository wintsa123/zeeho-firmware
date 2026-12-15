// 功能：实现 rtw_cfg80211_indicate_disconnect：清理、释放相关资源或注销对象；调用 printk、s、_rtw_p2p_set_role、cfg80211_disconnected、cfg80211_connect_bss，使用字符串 "%s%sRTW: %s(%s) ,reason = %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_indicate_disconnect
// 地址：0x7fda0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_indicate_disconnect(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;

  iVar1 = *(int *)(param_1 + 0x46dc);
  if (3 < rtw_drv_log_level) {
    local_30 = *(uint *)(param_1 + 0x463c);
    local_2c = param_2;
    printk("%s%sRTW: %s(%s) ,reason = %d\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_disconnect");
  }
  if (0xfffb < param_2) {
    param_2 = 0;
  }
  if ((*(int *)(iVar1 + 4) == 2 || *(int *)(iVar1 + 4) == 8) &&
     ((*(uint *)(param_1 + 0x18) & 8) != 0)) {
    if ((*(char *)(param_1 + 0x44a0) == '\x02') && (*(int *)(param_1 + 0x437c) != 0)) {
      if (*(int *)(param_1 + 0x437c) != *(int *)(param_1 + 0x4378)) {
        *(int *)(param_1 + 0x437c) = *(int *)(param_1 + 0x4378);
      }
      _rtw_p2p_set_role(param_1 + 0x4090,1);
      if (3 < rtw_drv_log_level) {
        local_28 = *(undefined4 *)(param_1 + 0x4378);
        local_2c = *(uint *)(param_1 + 0x437c);
        local_30 = *(uint *)(param_1 + 0x4374);
        printk("%s%sRTW: %s, role=%d, p2p_state=%d, pre_p2p_state=%d\n",&_LC1,&_LC1,
               "rtw_cfg80211_indicate_disconnect");
      }
    }
    *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
    if ((*(char *)(param_1 + 18000) != '\0') || (*(char *)(param_1 + 0x46e8) == '\0')) {
      local_2c = param_2;
      if (*(int *)(param_1 + 0x46f0) == 0) {
        if (3 < rtw_drv_log_level) {
          local_30 = *(uint *)(param_1 + 0x463c);
          printk("%s%sRTW: %s(%s) call cfg80211_disconnected, reason:%d\n",&_LC1,&_LC1,
                 "rtw_cfg80211_indicate_disconnect");
        }
        local_2c = 0x2080020;
        local_30 = (uint)(param_3 != 0);
        cfg80211_disconnected(*(undefined4 *)(iVar1 + 0x10),param_2,0);
      }
      else {
        if (3 < rtw_drv_log_level) {
          local_30 = *(uint *)(param_1 + 0x463c);
          printk("%s%sRTW: %s(%s) call cfg80211_connect_result, reason:%d\n",&_LC1,&_LC1,
                 "rtw_cfg80211_indicate_disconnect");
        }
        local_20 = 0x2080020;
        if (param_2 == 0) {
          param_2 = 1;
        }
        local_24 = param_2 & 0xffff;
        local_28 = 0;
        local_2c = 0;
        local_30 = 0;
        cfg80211_connect_bss(*(undefined4 *)(iVar1 + 0x10),0,0,0);
      }
    }
    if (*(int *)(param_1 + 0x46f0) != 0) {
      _rtw_mfree(*(int *)(param_1 + 0x46f0),0xd8);
      *(undefined4 *)(param_1 + 0x46f0) = 0;
    }
    __local_bh_enable_ip(0x7fe88,0x200);
  }
  return;
}
