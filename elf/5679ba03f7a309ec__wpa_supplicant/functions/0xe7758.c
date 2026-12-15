// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 "NL80211_CMD_UNKNOWN"，并访问全局量 PTR_s_NL80211_CMD_UNSPEC_0015ec00，根据条件分支处理。
// 名称：FUN_000e7758
// 地址：0xe7758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e7758(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 *local_578;
  undefined4 local_574;
  undefined4 local_570;
  uint local_56c;
  undefined4 local_568;
  undefined1 auStack_4d0 [24];
  int local_4b8;
  undefined4 local_438;
  int local_404;
  int local_400;
  undefined4 local_3cc;
  int local_3a0;
  undefined4 local_370;
  undefined4 local_360;
  int local_338;
  undefined4 local_2cc;
  undefined4 local_274;
  int local_fc;
  int local_c0;

  nlmsg_hdr();
  pbVar2 = (byte *)nlmsg_data();
  uVar3 = genlmsg_attrdata(pbVar2,0);
  uVar4 = genlmsg_attrlen(pbVar2,0);
  nla_parse(auStack_4d0,0x12d,uVar3,uVar4,0);
  uVar9 = (uint)*pbVar2;
  if (uVar9 < 0x8e) {
    pcVar10 = (&PTR_s_NL80211_CMD_UNSPEC_0015ec00)[uVar9];
  }
  else {
    pcVar10 = "NL80211_CMD_UNKNOWN";
  }
  FUN_000204c8(2,"nl80211: BSS Event %d (%s) received for %s",uVar9,pcVar10,param_2 + 6);
  bVar1 = *pbVar2;
  if (bVar1 == 0x56) {
    uVar3 = 1;
LAB_000e7850:
    FUN_000e6fe4(param_2,auStack_4d0,uVar3);
    return 1;
  }
  if (bVar1 < 0x57) {
    if (bVar1 < 0x3d) {
      if (0x3a < bVar1) {
        FUN_000e7938(param_2,bVar1,local_404,local_4b8,local_3cc,local_438,local_360,local_370,
                     local_274,local_2cc,0);
        return 1;
      }
    }
    else if (bVar1 == 0x53) {
      uVar3 = 0;
      goto LAB_000e7850;
    }
LAB_000e77ec:
    FUN_000204c8(2,"nl80211: Ignored unknown event (cmd=%d)",bVar1);
  }
  else {
    if (bVar1 == 0x7f) {
      if (local_3a0 == 0) {
        return 1;
      }
      if (local_c0 == 0) {
        return 1;
      }
      if (local_fc == 0) {
        return 1;
      }
      if (local_400 == 0) {
        return 1;
      }
      iVar6 = *param_2;
      memset(&local_578,0,0xa8);
      local_578 = (undefined1 *)nla_get_u32(local_c0);
      if ((local_578 != (undefined1 *)0x0) && (local_578 != (undefined1 *)0x1)) {
        return 1;
      }
      local_568 = nla_get_u32(local_3a0);
      local_56c = nla_len(local_400);
      if (0x20 < local_56c) {
        return 1;
      }
      local_570 = nla_data(local_400);
      local_574 = nla_data(local_fc);
      FUN_000204c8(2,"nl80211: External auth action: %u, AKM: 0x%x",local_578,local_568);
      uVar3 = *(undefined4 *)(iVar6 + 0x40);
      uVar4 = 0x37;
    }
    else {
      if (bVar1 != 0x81) goto LAB_000e77ec;
      if (local_4b8 == 0) {
        return 1;
      }
      if (local_404 == 0) {
        return 1;
      }
      if (local_338 == 0) {
        return 1;
      }
      iVar11 = *param_2;
      puVar5 = (undefined1 *)nla_data();
      iVar6 = nla_get_u16(local_338);
      if (iVar6 != 0x888e) {
        if (iVar6 == 0x88c7) {
          FUN_000204c8(3,
                       "nl80211: Got pre-auth frame from %02x:%02x:%02x:%02x:%02x:%02x over control port unexpectedly"
                       ,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
          return 1;
        }
        FUN_000204c8(3,
                     "nl80211: Unxpected ethertype 0x%04x from %02x:%02x:%02x:%02x:%02x:%02x over control port"
                     ,iVar6,*puVar5,puVar5[1],puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
        return 1;
      }
      uVar3 = *(undefined4 *)(iVar11 + 0x40);
      uVar7 = nla_data(local_404);
      uVar8 = nla_len(local_404);
      memset(&local_56c,0,0x9c);
      uVar4 = 0x17;
      local_578 = puVar5;
      local_574 = uVar7;
      local_570 = uVar8;
    }
    FUN_000d2318(uVar3,uVar4,&local_578);
  }
  return 1;
}
