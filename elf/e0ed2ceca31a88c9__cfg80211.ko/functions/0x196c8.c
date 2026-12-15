// 功能：实现 nl80211_get_wowlan：查询、读取或获取所需数据；调用 __alloc_skb、genlmsg_put、nla_put、kfree_skb、netlink_unicast，操作全局量 LAB_0001994c、LAB_0001997c，根据条件分支处理，包含循环遍历。
// 名称：nl80211_get_wowlan
// 地址：0x196c8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_wowlan(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  char *pcVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int *piVar14;
  short *psVar15;
  int iVar16;
  uint local_2c [2];

  iVar13 = param_2[6];
  if (*(int *)(iVar13 + 0x1d4) == 0) {
    return 0xffffffa1;
  }
  if ((*(int *)(iVar13 + 0x1d8) == 0) ||
     (iVar6 = *(int *)(*(int *)(iVar13 + 0x1d8) + 0xc), iVar6 == 0)) {
    uVar2 = 0xf40;
  }
  else {
    uVar2 = *(int *)(iVar6 + 0x3c) + *(uint *)(iVar6 + 0x30) + 0xf43 + *(int *)(iVar6 + 0x18) +
            (*(uint *)(iVar6 + 0x30) >> 3) & 0xfffffffc;
  }
  iVar6 = __alloc_skb(uVar2,0x24000c0,0,0xffffffff);
  if (iVar6 == 0) {
    return 0xfffffff4;
  }
  iVar3 = genlmsg_put(iVar6,param_2[1],*param_2,&_LANCHOR0,0,0x49);
  if (iVar3 == 0) goto LAB_0001994c;
  if (*(int *)(iVar13 + 0x1d8) == 0) goto LAB_0001997c;
  psVar7 = *(short **)(iVar6 + 0x9c);
  uVar2 = nla_put(iVar6,0x75,0,0);
  uVar2 = uVar2 >> 0x1f;
  if (psVar7 == (short *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) goto LAB_0001994c;
  pcVar8 = *(char **)(iVar13 + 0x1d8);
  if (*pcVar8 == '\0') {
    if (pcVar8[1] == '\0') goto LAB_0001977a;
LAB_00019a94:
    iVar4 = nla_put(iVar6,2,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[2] != '\0') goto LAB_00019ab2;
LAB_00019782:
    if (pcVar8[3] == '\0') goto LAB_0001978a;
LAB_00019ad0:
    iVar4 = nla_put(iVar6,6,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[4] != '\0') goto LAB_00019aee;
LAB_00019792:
    if (pcVar8[5] == '\0') goto LAB_0001979a;
LAB_00019b0c:
    iVar4 = nla_put(iVar6,8,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    cVar1 = pcVar8[6];
  }
  else {
    iVar4 = nla_put(iVar6,1,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[1] != '\0') goto LAB_00019a94;
LAB_0001977a:
    if (pcVar8[2] == '\0') goto LAB_00019782;
LAB_00019ab2:
    iVar4 = nla_put(iVar6,3,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[3] != '\0') goto LAB_00019ad0;
LAB_0001978a:
    if (pcVar8[4] == '\0') goto LAB_00019792;
LAB_00019aee:
    iVar4 = nla_put(iVar6,7,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
    if (pcVar8[5] != '\0') goto LAB_00019b0c;
LAB_0001979a:
    cVar1 = pcVar8[6];
  }
  if (cVar1 != '\0') {
    iVar4 = nla_put(iVar6,9,0);
    if (iVar4 != 0) goto LAB_0001994c;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  if (*(int *)(pcVar8 + 0x10) != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,4,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    iVar4 = 0;
    if (0 < *(int *)(pcVar8 + 0x10)) {
      do {
        iVar4 = iVar4 + 1;
        psVar15 = *(short **)(iVar6 + 0x9c);
        uVar2 = nla_put(iVar6,iVar4,0);
        iVar5 = iVar4 * 0x10 + -0x10;
        uVar2 = uVar2 >> 0x1f;
        if (psVar15 == (short *)0x0) {
          uVar2 = 1;
        }
        if (uVar2 != 0) goto LAB_0001994c;
        iVar16 = *(int *)(*(int *)(pcVar8 + 8) + iVar5 + 8);
        iVar11 = iVar16 + 0xe;
        if (-1 < iVar16 + 7) {
          iVar11 = iVar16 + 7;
        }
        iVar11 = nla_put(iVar6,1,iVar11 >> 3,*(undefined4 *)(*(int *)(pcVar8 + 8) + iVar5));
        if (iVar11 != 0) goto LAB_0001994c;
        iVar11 = nla_put(iVar6,2,iVar16,*(undefined4 *)(*(int *)(pcVar8 + 8) + iVar5 + 4));
        if (iVar11 != 0) goto LAB_0001994c;
        local_2c[0] = *(uint *)(iVar5 + *(int *)(pcVar8 + 8) + 0xc);
        iVar5 = nla_put(iVar6,3,4,local_2c);
        if (iVar5 != 0) goto LAB_0001994c;
        *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
      } while (iVar4 < *(int *)(pcVar8 + 0x10));
    }
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  iVar4 = *(int *)(pcVar8 + 0xc);
  if (iVar4 != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0xe,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 4);
    iVar5 = nla_put(iVar6,1,4,local_2c);
    if (iVar5 != 0) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 8);
    iVar5 = nla_put(iVar6,2,4,local_2c);
    if ((iVar5 != 0) || (iVar5 = nla_put(iVar6,3,6,iVar4 + 0x10), iVar5 != 0)) goto LAB_0001994c;
    local_2c[0] = CONCAT22(local_2c[0]._2_2_,*(undefined2 *)(iVar4 + 0xc));
    iVar5 = nla_put(iVar6,4,2,local_2c);
    if (iVar5 != 0) goto LAB_0001994c;
    local_2c[0] = CONCAT22(local_2c[0]._2_2_,*(undefined2 *)(iVar4 + 0xe));
    iVar5 = nla_put(iVar6,5,2,local_2c);
    if ((iVar5 != 0) ||
       (iVar5 = nla_put(iVar6,6,*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c)),
       iVar5 != 0)) goto LAB_0001994c;
    local_2c[0] = *(uint *)(iVar4 + 0x2c);
    iVar5 = nla_put(iVar6,9,4,local_2c);
    if ((((iVar5 != 0) ||
         ((iVar5 = nla_put(iVar6,10,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34)),
          iVar5 != 0 ||
          (iVar5 = nla_put(iVar6,0xb,*(int *)(iVar4 + 0x30) + 7U >> 3,*(undefined4 *)(iVar4 + 0x38))
          , iVar5 != 0)))) ||
        ((*(int *)(iVar4 + 0x28) != 0 && (iVar5 = nla_put(iVar6,7,0xc,iVar4 + 0x20), iVar5 != 0))))
       || ((*(int *)(iVar4 + 0x44) != 0 &&
           (iVar4 = nla_put(iVar6,8,*(int *)(iVar4 + 0x3c) + 8,iVar4 + 0x40), iVar4 != 0))))
    goto LAB_0001994c;
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
    pcVar8 = *(char **)(iVar13 + 0x1d8);
  }
  iVar13 = *(int *)(pcVar8 + 0x14);
  if (iVar13 != 0) {
    psVar12 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0x12,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar12 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
LAB_0001994c:
      kfree_skb(iVar6);
      return 0xffffff97;
    }
    if (*(int *)(iVar13 + 0x30) == 1) {
      local_2c[0] = **(int **)(iVar13 + 0x2c) * 1000;
      iVar4 = nla_put(iVar6,0x77,4,local_2c);
      if (iVar4 != 0) goto LAB_0001994c;
    }
    local_2c[0] = *(uint *)(iVar13 + 0x28);
    iVar4 = nla_put(iVar6,0xdc,4,local_2c);
    if (iVar4 != 0) goto LAB_0001994c;
    psVar15 = *(short **)(iVar6 + 0x9c);
    iVar4 = nla_put(iVar6,0x2c,0,0);
    if (psVar15 == (short *)0x0 || iVar4 < 0) goto LAB_0001994c;
    piVar14 = (int *)(iVar13 + 0x54);
    uVar2 = 0;
    if (*(int *)(iVar13 + 8) != 0) {
      do {
        piVar14 = piVar14 + 1;
        uVar10 = uVar2 + 1;
        local_2c[0] = (uint)*(ushort *)(*piVar14 + 4);
        iVar4 = nla_put(iVar6,uVar2,4,local_2c);
        if (iVar4 != 0) goto LAB_0001994c;
        uVar2 = uVar10;
      } while (uVar10 < *(uint *)(iVar13 + 8));
    }
    *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    if (*(int *)(iVar13 + 0x20) != 0) {
      psVar15 = *(short **)(iVar6 + 0x9c);
      uVar2 = nla_put(iVar6,0x84,0);
      uVar2 = uVar2 >> 0x1f;
      if (psVar15 == (short *)0x0) {
        uVar2 = 1;
      }
      if (uVar2 != 0) goto LAB_0001994c;
      if (0 < *(int *)(iVar13 + 0x20)) {
        iVar4 = 0;
        do {
          psVar9 = *(short **)(iVar6 + 0x9c);
          uVar2 = nla_put(iVar6,iVar4,0);
          uVar2 = uVar2 >> 0x1f;
          if (psVar9 == (short *)0x0) {
            uVar2 = 1;
          }
          if (uVar2 != 0) goto LAB_0001994c;
          iVar5 = iVar4 * 0x28;
          iVar4 = iVar4 + 1;
          iVar5 = nla_put(iVar6,1,*(undefined1 *)(iVar5 + *(int *)(iVar13 + 0x1c) + 0x20));
          if (iVar5 != 0) goto LAB_0001994c;
          *psVar9 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar9;
        } while (iVar4 < *(int *)(iVar13 + 0x20));
      }
      *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    }
    psVar15 = *(short **)(iVar6 + 0x9c);
    uVar2 = nla_put(iVar6,0xe1,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar15 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_0001994c;
    if (0 < *(int *)(iVar13 + 0x30)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        psVar9 = *(short **)(iVar6 + 0x9c);
        iVar5 = nla_put(iVar6,iVar4,0);
        iVar11 = iVar4 * 8 + -8;
        if (psVar9 == (short *)0x0 || iVar5 < 0) goto LAB_0001994c;
        local_2c[0] = *(uint *)(*(int *)(iVar13 + 0x2c) + iVar11);
        iVar5 = nla_put(iVar6,1,4,local_2c);
        if ((iVar5 != 0) ||
           ((uVar2 = *(uint *)(iVar11 + *(int *)(iVar13 + 0x2c) + 4), uVar2 != 0 &&
            (local_2c[0] = uVar2, iVar5 = nla_put(iVar6,2,4,local_2c), iVar5 != 0))))
        goto LAB_0001994c;
        *psVar9 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar9;
      } while (iVar4 < *(int *)(iVar13 + 0x30));
    }
    *psVar15 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar15;
    *psVar12 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar12;
  }
  *psVar7 = (short)*(undefined4 *)(iVar6 + 0x9c) - (short)psVar7;
LAB_0001997c:
  *(int *)(iVar3 + -0x14) = *(int *)(iVar6 + 0x9c) - (iVar3 + -0x14);
  uVar2 = netlink_unicast(___netdev_alloc_skb,iVar6,param_2[1],0x40);
  return uVar2 & (int)uVar2 >> 0x1f;
}
