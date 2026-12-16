// 功能：实现 nl80211_new_interface：初始化、分配或创建对象并建立所需关联；调用 cfg80211_destroy_ifaces、__memzero、nla_memcpy、FUN_0001e374、__alloc_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT_00038d3c，根据条件分支处理。
// 名称：nl80211_new_interface
// 地址：0x26104
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_new_interface(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  int local_48;
  uint local_44;
  int local_40;
  short local_3c;

  piVar7 = (int *)param_2[6];
  cfg80211_destroy_ifaces(piVar7);
  __memzero(&local_44,0x24);
  iVar4 = param_2[5];
  if (*(int *)(iVar4 + 0x10) == 0) {
    return 0xffffffea;
  }
  uVar6 = 0;
  if ((*(int *)(iVar4 + 0x14) != 0) && (uVar6 = *(uint *)(*(int *)(iVar4 + 0x14) + 4), 0xc < uVar6))
  {
    return 0xffffffea;
  }
  if (*(int *)(*piVar7 + 0xc) == 0) {
    return 0xffffffa1;
  }
  if (-1 < ((int)(uint)*(ushort *)(piVar7 + 0x58) >> (uVar6 & 0xff)) << 0x1f) {
    return 0xffffffa1;
  }
  uVar8 = uVar6 - 10 & 0xfffffffd;
  if (uVar8 == 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
joined_r0x00026268:
    if (iVar3 != 0) {
      nla_memcpy(&local_40,iVar3,6);
      if ((local_40 << 0x1f < 0) || (local_40 == 0 && local_3c == 0)) {
        return 0xffffff9d;
      }
      iVar4 = param_2[5];
    }
  }
  else if (piVar7[0x5b] << 4 < 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
    goto joined_r0x00026268;
  }
  if ((*(int *)(iVar4 + 0x14c) == 0) ||
     (bVar9 = *(char *)(*(int *)(iVar4 + 0x14c) + 4) == '\0', local_44 = (uint)!bVar9, bVar9)) {
    if (uVar6 == 6) {
      iVar4 = FUN_0001e374(*(undefined4 *)(iVar4 + 0x5c),&local_48);
      goto joined_r0x00026278;
    }
  }
  else {
    if (uVar6 == 2) {
      iVar4 = piVar7[0x59] << 0x19;
    }
    else {
      if (uVar6 != 4) {
        return 0xffffffa1;
      }
      iVar4 = piVar7[0x59] << 0x1a;
    }
    if (-1 < iVar4) {
      return 0xffffffa1;
    }
  }
  iVar4 = FUN_0001e374(0,&local_48);
joined_r0x00026278:
  if (iVar4 == 0) {
    if ((local_48 << 0x19 < 0) && (-1 < piVar7[0x5b] << 0xe)) {
      return 0xffffffa1;
    }
    iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    piVar5 = &local_48;
    iVar3 = *(int *)(param_2[5] + 0x10);
  }
  else {
    iVar4 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    piVar5 = (int *)0x0;
    iVar3 = *(int *)(param_2[5] + 0x10);
  }
  uVar2 = (**(code **)(*piVar7 + 0xc))(piVar7 + 0x50,iVar3 + 4,3,uVar6,piVar5,&local_44);
  if (uVar2 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0xb76);
    kfree_skb(iVar4);
    return 0xffffffb9;
  }
  if (0xfffff000 < uVar2) {
    kfree_skb(iVar4);
    return uVar2;
  }
  if (*(int *)(param_2[5] + 0x330) != 0) {
    *(undefined4 *)(uVar2 + 0xcc) = param_2[1];
  }
  if (uVar8 == 0) {
    __mutex_init(uVar2 + 0x20,"&wdev->mtx",&DAT_00038d3c);
    *(uint *)(uVar2 + 0x84) = uVar2 + 0x84;
    *(uint *)(uVar2 + 0x88) = uVar2 + 0x84;
    *(uint *)(uVar2 + 0x18) = uVar2 + 0x18;
    *(uint *)(uVar2 + 0x1c) = uVar2 + 0x18;
    iVar3 = piVar7[0x10];
    piVar7[0x10] = iVar3 + 1;
    *(int *)(uVar2 + 0x14) = iVar3 + 1;
    iVar3 = piVar7[0xd8];
    *(int *)(uVar2 + 8) = iVar3;
    *(int **)(uVar2 + 0xc) = piVar7 + 0xd8;
    piVar7[0xd8] = uVar2 + 8;
    *(uint *)(iVar3 + 4) = uVar2 + 8;
    piVar7[0xf] = piVar7[0xf] + 1;
  }
  else if ((uVar6 == 7) && (*(int *)(param_2[5] + 0x60) != 0)) {
    mutex_lock(uVar2 + 0x20);
    bVar1 = (char)**(undefined2 **)(param_2[5] + 0x60) - 4;
    *(byte *)(uVar2 + 0x58) = bVar1;
    memcpy((void *)(uVar2 + 0x36),(void *)(*(int *)(param_2[5] + 0x60) + 4),(uint)bVar1);
    mutex_unlock(uVar2 + 0x20);
  }
  iVar3 = FUN_0001cfe4(iVar4,param_2[1],*param_2,0,piVar7,uVar2,0);
  if (iVar3 < 0) {
    kfree_skb(iVar4);
    return 0xffffff97;
  }
  if (*(int *)(uVar2 + 0x10) == 0) {
    nl80211_notify_iface(piVar7,uVar2,7);
  }
  uVar6 = netlink_unicast(___netdev_alloc_skb,iVar4,param_2[1],0x40);
  return uVar6 & (int)uVar6 >> 0x1f;
}
