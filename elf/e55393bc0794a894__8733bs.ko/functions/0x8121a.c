// 功能：实现 rtw_cfg80211_rx_action_p2p：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_ch2freq、printk、d、rtw_p2p_check_frames，使用字符串 "%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_rx_action_p2p
// 地址：0x8121a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_rx_action_p2p(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_22;
  undefined1 local_21;

  uVar7 = *(undefined4 *)(param_1 + 0x46dc);
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0xb0);
  }
  uVar6 = *(undefined4 *)(param_2 + 0xa8);
  uVar1 = rtw_get_oper_ch(param_1);
  uVar4 = (uint)*(byte *)(param_2 + 0x55);
  if (*(byte *)(param_2 + 0x55) == 0) {
    uVar4 = uVar1;
  }
  uVar2 = rtw_ch2freq(uVar4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,uVar4,uVar1,
           *(undefined1 *)(iVar5 + 10),*(undefined1 *)(iVar5 + 0xb),*(undefined1 *)(iVar5 + 0xc),
           *(undefined1 *)(iVar5 + 0xd),*(undefined1 *)(iVar5 + 0xe),*(undefined1 *)(iVar5 + 0xf));
  }
  iVar3 = rtw_p2p_check_frames(param_1,iVar5,uVar6,0);
  if ((iVar3 < 0) &&
     (rtw_action_frame_parse(iVar5,uVar6,&local_21,&local_22), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: RTW_Rx:category(%u), action(%u)\n",&_LC1,&_LC1,local_21,local_22);
  }
  cfg80211_rx_mgmt(uVar7,uVar2,0,iVar5,uVar6,0);
  return;
}
