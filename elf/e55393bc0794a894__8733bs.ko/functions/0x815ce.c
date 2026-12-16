// 功能：实现 rtw_cfg80211_rx_mframe：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_ch2freq、cfg80211_rx_mgmt、printk、d，使用字符串 "%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_rx_mframe
// 地址：0x815ce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_rx_mframe(int param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;

  uVar6 = *(undefined4 *)(param_1 + 0x46dc);
  if (param_2 == (undefined2 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x58);
  }
  uVar5 = *(uint *)(param_2 + 0x54);
  uVar1 = rtw_get_oper_ch(param_1);
  uVar3 = (uint)*(byte *)((int)param_2 + 0x55);
  if (*(byte *)((int)param_2 + 0x55) == 0) {
    uVar3 = uVar1;
  }
  uVar2 = rtw_ch2freq(uVar3);
  uVar8 = 0;
  uVar7 = uVar5;
  cfg80211_rx_mgmt(uVar6,uVar2,0,iVar4,uVar5,0);
  if (3 < rtw_drv_log_level) {
    uVar8 = (uint)*(byte *)(iVar4 + 10);
    printk("%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,uVar3,uVar1,
           uVar8,*(undefined1 *)(iVar4 + 0xb),*(undefined1 *)(iVar4 + 0xc),
           *(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0xf));
    uVar7 = uVar1;
  }
  iVar4 = rtw_sae_preprocess(param_1,iVar4,uVar5,0);
  if (iVar4 == 0) {
    if (param_3 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: RTW_Rx:frame_control:0x%02x\n",&_LC1,&_LC1,*param_2,uVar7,uVar8);
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: RTW_Rx:%s\n",&_LC1,&_LC1,param_3,uVar7,uVar8);
    }
  }
  return;
}
