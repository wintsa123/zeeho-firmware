// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、set_sta_vlan、FUN_000df4b4、nla_put、nla_put_u16，使用字符串 "nl80211: %s[%d]: set_sta_vlan(%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dfb10
// 地址：0xdfb10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dfb10(int *param_1,undefined1 *param_2,char *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;

  iVar12 = *param_1;
  uVar7 = if_nametoindex((char *)(param_1 + 6));
  uVar1 = *param_2;
  uVar2 = param_2[4];
  uVar3 = param_2[5];
  uVar4 = param_2[3];
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar8 = if_nametoindex(param_3);
  FUN_000204c8(2,
               "nl80211: %s[%d]: set_sta_vlan(%02x:%02x:%02x:%02x:%02x:%02x, ifname=%s[%d], vlan_id=%d)"
               ,param_1 + 6,uVar7,uVar1,uVar5,uVar6,uVar4,uVar2,uVar3,param_3,uVar8,param_4);
  iVar9 = FUN_000df4b4(param_1,0,0x12);
  if (((iVar9 != 0) && (iVar10 = nla_put(iVar9,6,6,param_2), iVar10 == 0)) &&
     ((param_4 == 0 ||
      (((*(uint *)(iVar12 + 0x94) & 0x8000000) == 0 ||
       (iVar10 = nla_put_u16(iVar9,0x11a,param_4 & 0xffff), iVar10 == 0)))))) {
    uVar7 = if_nametoindex(param_3);
    iVar10 = nla_put_u32(iVar9,0x14,uVar7);
    if (iVar10 == 0) {
      iVar9 = FUN_000dc892(iVar12,iVar9,0,0,0,0);
      if (iVar9 < 0) {
        uVar1 = param_2[4];
        uVar3 = *param_2;
        uVar4 = param_2[1];
        uVar5 = param_2[2];
        uVar6 = param_2[3];
        uVar2 = param_2[5];
        pcVar11 = strerror(-iVar9);
        FUN_000204c8(5,
                     "nl80211: NL80211_ATTR_STA_VLAN (addr=%02x:%02x:%02x:%02x:%02x:%02x ifname=%s vlan_id=%d) failed: %d (%s)"
                     ,uVar3,uVar4,uVar5,uVar6,uVar1,uVar2,param_3,param_4,iVar9,pcVar11);
        return iVar9;
      }
      return iVar9;
    }
  }
  nlmsg_free(iVar9);
  return -0x69;
}
