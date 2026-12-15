// 功能：实现 nl80211_tx_mgmt：处理相关业务逻辑；调用 memset、FUN_0001e034、__alloc_skb、genlmsg_put、cfg80211_mlme_mgmt_tx，操作全局量 LAB_00020912、LAB_00020904，根据条件分支处理，包含循环遍历。
// 名称：nl80211_tx_mgmt
// 地址：0x20750
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_tx_mgmt(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50 [4];
  int local_40;
  bool local_3c;
  uint local_38;
  ushort *local_34;
  uint local_30;
  undefined1 local_2c;
  char local_2b;
  uint local_28;
  ushort *puStack_24;

  piVar6 = (int *)param_2[6];
  iVar7 = param_2[7];
  memset(&local_40,0,0x20);
  iVar2 = param_2[5];
  local_2b = *(int *)(iVar2 + 0x238) != 0;
  if (*(int *)(iVar2 + 0xcc) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar6 + 0xf8) == 0) {
    return 0xffffffa1;
  }
  uVar4 = *(uint *)(iVar7 + 4);
  if (uVar4 < 10) {
    if ((uVar4 < 7) && (3 < uVar4 - 1)) {
      return 0xffffffa1;
    }
  }
  else {
    if (uVar4 != 10) {
      return 0xffffffa1;
    }
    if (*(int *)(iVar2 + 0x98) == 0) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar2 + 0x15c) == 0) {
    local_3c = *(int *)(iVar2 + 0x1b0) != 0;
    if ((local_3c) && (-1 < piVar6[0x59] << 0xb)) {
      return 0xffffffea;
    }
  }
  else {
    if (-1 < piVar6[0x59] << 0xb) {
      return 0xffffffea;
    }
    local_38 = *(uint *)(*(int *)(iVar2 + 0x15c) + 4);
    if (local_38 < 10) {
      return 0xffffffea;
    }
    if (*(ushort *)(piVar6 + 0x77) < local_38) {
      return 0xffffffea;
    }
    local_3c = *(int *)(iVar2 + 0x1b0) != 0;
  }
  local_2c = *(int *)(iVar2 + 0x21c) != 0;
  local_50[0] = 0;
  if (*(int *)(iVar2 + 0x98) == 0) {
LAB_00020912:
    iVar2 = 0;
    if (local_3c != false) {
      return 0xffffffea;
    }
  }
  else {
    uVar4 = FUN_0001e034(piVar6,param_2,local_50);
    if (uVar4 != 0) {
      return uVar4;
    }
    iVar2 = local_50[0];
    if (local_50[0] == 0) goto LAB_00020912;
  }
  puVar3 = *(ushort **)(param_2[5] + 0xcc);
  puVar5 = *(ushort **)(param_2[5] + 0x334);
  local_34 = puVar3 + 2;
  local_30 = *puVar3 - 4;
  if (puVar5 != (ushort *)0x0) {
    if ((int)((uint)*puVar5 << 0x1f) < 0) {
      return 0xffffffea;
    }
    local_28 = *puVar5 - 4 >> 1;
    puStack_24 = puVar5 + 2;
    if (local_28 != 0) {
      puVar5 = puVar5 + 1;
      puVar3 = puVar5 + local_28;
      do {
        puVar5 = puVar5 + 1;
        if (local_30 <= *puVar5) {
          return 0xffffffea;
        }
      } while (puVar3 != puVar5);
    }
  }
  if (local_2b == '\0') {
    iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = genlmsg_put(iVar2,param_2[1],*param_2,&_LANCHOR0,0,0x3b);
    if (iVar1 != 0) {
      local_40 = local_50[0];
      uVar4 = cfg80211_mlme_mgmt_tx(piVar6,iVar7,&local_40,&local_60);
      if (uVar4 != 0) goto LAB_00020904;
      local_58 = local_60;
      uStack_54 = uStack_5c;
      iVar7 = nla_put_64bit(iVar2,0x58,8,&local_58,0xe5);
      if (iVar7 == 0) {
        *(int *)(iVar1 + -0x14) = *(int *)(iVar2 + 0x9c) - (iVar1 + -0x14);
        uVar4 = netlink_unicast(___netdev_alloc_skb,iVar2,param_2[1],0x40);
        return uVar4 & (int)uVar4 >> 0x1f;
      }
    }
    uVar4 = 0xffffff97;
  }
  else {
    local_40 = iVar2;
    uVar4 = cfg80211_mlme_mgmt_tx(piVar6,iVar7,&local_40,&local_60);
    if (uVar4 == 0) {
      return 0;
    }
    iVar2 = 0;
  }
LAB_00020904:
  kfree_skb(iVar2);
  return uVar4;
}
