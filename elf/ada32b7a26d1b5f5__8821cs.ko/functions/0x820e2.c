// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw_cfg80211_is_target_wps_scan、__local_bh_enable_ip、rtw_end_of_queue_search、rtw_chset_search_ch、rtw_mlme_band_check，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000820e2
// 地址：0x820e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000820e2(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_58 [3];
  char local_49;
  int local_48;
  undefined1 auStack_41 [32];
  byte local_21;

  iVar6 = *(int *)(param_1 + 0x14);
  if (param_2 == 0) {
    *(int *)(((uint)local_58 & 0xffffe000) + 4) =
         *(int *)(((uint)local_58 & 0xffffe000) + 4) + 0x200;
    cVar1 = '\0';
    if (*(int *)(param_1 + 0x4754) != 0) {
      cVar1 = rtw_cfg80211_is_target_wps_scan(*(int *)(param_1 + 0x4754),auStack_41);
    }
    __local_bh_enable_ip(0x82148,0x200);
  }
  else {
    cVar1 = rtw_cfg80211_is_target_wps_scan(param_2,auStack_41);
  }
  *(int *)(((uint)local_58 & 0xffffe000) + 4) = *(int *)(((uint)local_58 & 0xffffe000) + 4) + 0x200;
  puVar4 = *(undefined4 **)(param_1 + 0x60);
  while (iVar2 = rtw_end_of_queue_search(param_1 + 0x60,puVar4), iVar2 != 1) {
    uVar5 = *(uint *)((int)puVar4 + 0xd1) & 0xff;
    iVar2 = rtw_chset_search_ch(iVar6 + 0x68c,uVar5);
    if (((-1 < iVar2) && (iVar2 = rtw_mlme_band_check(param_1,uVar5), iVar2 != 0)) &&
       (iVar2 = rtw_validate_ssid((int)puVar4 + 0x75), iVar2 == 1)) {
      if (cVar1 != '\0') {
        local_49 = '\0';
        local_48 = 0;
        if (((*(uint *)((int)puVar4 + 0x75) != (uint)local_21) ||
            (iVar2 = _rtw_memcmp((int)puVar4 + 0x79,auStack_41), iVar2 != 1)) &&
           ((iVar2 = rtw_get_wps_ie((int)puVar4 + 0x101,*(int *)((int)puVar4 + 0xf1) + -0xc,0,
                                    &local_48), iVar2 != 0 && (local_48 != 0)))) {
          local_58[0] = 0;
          puVar3 = (undefined1 *)rtw_get_wps_attr_content(iVar2,local_48,0x1041,&local_49);
          if ((puVar3 != (undefined1 *)0x0) && (local_49 != '\0')) {
            *puVar3 = 0;
          }
        }
      }
      rtw_cfg80211_inform_bss(param_1,puVar4);
    }
    puVar4 = (undefined4 *)*puVar4;
  }
  __local_bh_enable_ip(0x821fc,0x200);
  return;
}
