// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000dd230、FUN_000204c8、nla_nest_start、FUN_0001fc60、nla_put，使用字符串 "nl80211: Passive scan requested"，并访问全局量 LAB_000e9c9a，根据条件分支处理。
// 名称：FUN_000e9b18
// 地址：0xe9b18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e9b18(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *param_1;
  iVar1 = FUN_000dd230(param_1,0,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x80) == 0) {
    FUN_000204c8(2,"nl80211: Passive scan requested");
  }
  else {
    iVar2 = nla_nest_start(iVar1,0x2d);
    if (iVar2 == 0) goto LAB_000e9c9a;
    uVar5 = 0;
    iVar6 = param_3;
    while (uVar5 < *(uint *)(param_3 + 0x80)) {
      uVar3 = FUN_0001fc60(*(undefined4 *)(param_3 + uVar5 * 8),*(undefined4 *)(iVar6 + 4));
      FUN_000204c8(1,"nl80211: Scan SSID %s",uVar3);
      iVar8 = nla_put(iVar1,uVar5 + 1,*(undefined4 *)(iVar6 + 4),
                      *(undefined4 *)(param_3 + uVar5 * 8));
      if (iVar8 != 0) goto LAB_000e9c9a;
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 8;
    }
    nla_nest_end(iVar1,iVar2);
  }
  if (*(int *)(param_3 + 0x84) != 0) {
    FUN_00020888(1,"nl80211: Scan extra IEs",*(int *)(param_3 + 0x84),
                 *(undefined4 *)(param_3 + 0x88));
    iVar2 = nla_put(iVar1,0x2a,*(undefined4 *)(param_3 + 0x88),*(undefined4 *)(param_3 + 0x84));
    if (iVar2 != 0) goto LAB_000e9c9a;
  }
  if (*(int *)(param_3 + 0x8c) == 0) {
LAB_000e9b76:
    free(*(void **)(iVar7 + 0x314));
    *(undefined4 *)(iVar7 + 0x314) = *(undefined4 *)(param_3 + 0x90);
    *(undefined4 *)(param_3 + 0x90) = 0;
    *(undefined4 *)(iVar7 + 0x318) = *(undefined4 *)(param_3 + 0x94);
    if (((int)((uint)*(byte *)(iVar7 + 0x23d) << 0x1c) < 0) ||
       (iVar2 = FUN_000dc644(*(undefined4 *)(iVar7 + 0x224)), iVar2 == 0)) {
      uVar5 = 0;
    }
    else {
      FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_AP");
      uVar5 = 4;
    }
    if ((int)((uint)*(byte *)(param_3 + 0x9c) << 0x1e) < 0) {
      FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_FLUSH");
      uVar5 = uVar5 | 2;
    }
    if (((int)((uint)*(byte *)(param_3 + 0x9c) << 0x1d) < 0) &&
       ((int)((uint)*(byte *)(iVar7 + 0x23e) << 0x1c) < 0)) {
      FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_LOW_PRIORITY");
      uVar5 = uVar5 | 1;
    }
    if ((int)((uint)*(byte *)(param_3 + 0x9c) << 0x1c) < 0) {
      FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_RANDOM_ADDR");
      puVar4 = *(undefined1 **)(param_3 + 0xa0);
      uVar5 = uVar5 | 8;
      if (puVar4 != (undefined1 *)0x0) {
        FUN_000204c8(2,"nl80211: MAC address: %02x:%02x:%02x:%02x:%02x:%02x",*puVar4,puVar4[1],
                     puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
        iVar2 = nla_put(iVar1,6,6,*(undefined4 *)(param_3 + 0xa0));
        if (iVar2 != 0) goto LAB_000e9c9a;
      }
      puVar4 = *(undefined1 **)(param_3 + 0xa4);
      if (puVar4 != (undefined1 *)0x0) {
        FUN_000204c8(2,"nl80211: MAC address mask: %02x:%02x:%02x:%02x:%02x:%02x",*puVar4,puVar4[1],
                     puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
        iVar2 = nla_put(iVar1,0xd7,6,*(undefined4 *)(param_3 + 0xa4));
        if (iVar2 != 0) goto LAB_000e9c9a;
      }
    }
    if ((*(short *)(param_3 + 0xc0) == 0) ||
       (((*(int *)(iVar7 + 0xe8) << 0x1a < 0 && (iVar7 = nla_put_u16(iVar1,0xeb), iVar7 == 0)) &&
        ((-1 < (int)((uint)*(byte *)(param_3 + 0xc2) << 0x1f) ||
         (iVar7 = nla_put_flag(iVar1,0xec), iVar7 == 0)))))) {
      if ((int)((uint)*(byte *)(param_3 + 0xc9) << 0x1f) < 0) {
        FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_FILS_MAX_CHANNEL_TIME");
        uVar5 = uVar5 | 0xf0;
        FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_ACCEPT_BCAST_PROBE_RESP");
        FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_OCE_PROBE_REQ_MIN_TX_RATE");
        FUN_000204c8(2,"nl80211: Add NL80211_SCAN_FLAG_OCE_PROBE_REQ_DEFERRAL_SUPPRESSION");
      }
      else if (uVar5 == 0) {
        return iVar1;
      }
      iVar7 = nla_put_u32(iVar1,0x9e,uVar5);
      if (iVar7 == 0) {
        return iVar1;
      }
    }
  }
  else {
    iVar2 = nla_nest_start(iVar1,0x2c);
    if (iVar2 != 0) {
      iVar6 = 0;
      do {
        iVar8 = iVar6 * 4;
        if (*(int *)(*(int *)(param_3 + 0x8c) + iVar6 * 4) == 0) {
          nla_nest_end(iVar1,iVar2);
          goto LAB_000e9b76;
        }
        FUN_000204c8(1,"nl80211: Scan frequency %u MHz");
        iVar6 = iVar6 + 1;
        iVar8 = nla_put_u32(iVar1,iVar6,*(undefined4 *)(*(int *)(param_3 + 0x8c) + iVar8));
      } while (iVar8 == 0);
    }
  }
LAB_000e9c9a:
  nlmsg_free(iVar1);
  return 0;
}
