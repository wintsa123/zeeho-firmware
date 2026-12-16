// 功能：更新 wireless_mode。
// 名称：update_wireless_mode
// 地址：0x40834
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_wireless_mode(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;

  iVar4 = param_1 + 0xbf6;
  uVar1 = rtw_get_rateset_len(iVar4);
  if ((*(char *)(param_1 + 0xb16) != '\0') && (*(char *)(param_1 + 0xb15) != '\0')) {
    *(undefined1 *)(param_1 + 0xb14) = 1;
  }
  if (*(byte *)(param_1 + 0x710) < 0xf) {
    if (*(char *)(param_1 + 0xb22) == '\0') {
      if (*(char *)(param_1 + 0xb14) == '\0') {
        bVar3 = 0;
      }
      else {
        bVar3 = 8;
      }
    }
    else {
      bVar3 = 0x40;
    }
    iVar2 = cckratesonly_included(iVar4,uVar1);
    if (iVar2 == 1) {
      bVar3 = bVar3 | 1;
    }
    else {
      iVar4 = cckrates_included(iVar4,uVar1);
      if (iVar4 == 1) {
        bVar3 = bVar3 | 3;
      }
      else {
        bVar3 = bVar3 | 2;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0xb22) == '\0') {
      if (*(char *)(param_1 + 0xb14) == '\0') {
        bVar3 = 0;
      }
      else {
        bVar3 = 0x10;
      }
    }
    else {
      bVar3 = 0x40;
    }
    bVar3 = bVar3 | 4;
  }
  bVar3 = *(byte *)(param_1 + 0x2ada) & bVar3;
  *(byte *)(param_1 + 0x713) = bVar3;
  if (((bVar3 & 1) == 0) ||
     ((*(int *)(param_1 + 0x43e4) != 0 &&
      (iVar4 = rtw_cfg80211_iface_has_p2p_group_cap(param_1), iVar4 != 0)))) {
    update_mgnt_tx_rate(param_1,0xc);
  }
  else {
    update_mgnt_tx_rate(param_1,2);
  }
  return;
}
