// 功能：实现 nl80211_nan_add_func：设置、写入或发送数据；调用 nla_parse、kmem_cache_alloc、kmemdup、FUN_0001efb4、__alloc_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT_0002dea8，根据条件分支处理。
// 名称：nl80211_nan_add_func
// 地址：0x1f190
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_nan_add_func(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  uint local_78;
  uint local_74;
  undefined2 *puStack_70;
  int local_6c;
  ushort *local_68;
  undefined1 auStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined2 *local_38;
  ushort *local_34;
  int local_30;
  int local_2c;

  piVar13 = (int *)param_2[6];
  piVar12 = (int *)param_2[7];
  if (piVar12[1] != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)((int)piVar12 + 0x2e) == '\0') {
    return 0xffffff95;
  }
  puVar8 = *(ushort **)(param_2[5] + 0x3c0);
  if (puVar8 == (ushort *)0x0) {
    return 0xffffffea;
  }
  if ((piVar12[0x33] != 0) && (piVar12[0x33] != param_2[1])) {
    return 0xffffff95;
  }
  uVar4 = nla_parse(auStack_64,0x10,puVar8 + 2,*puVar8 - 4,&DAT_0002dea8);
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (uint *)kmem_cache_alloc(_DAT_0003a214,0x24080c0);
  if (puVar5 == (uint *)0x0) {
    return 0xfffffff4;
  }
  iVar9 = *piVar12;
  uVar10 = *(uint *)(iVar9 + 0x248);
  uVar4 = *(uint *)(iVar9 + 0x24c);
  *(uint *)(iVar9 + 0x248) = uVar10 + 1;
  *(uint *)(iVar9 + 0x24c) = uVar4 + (0xfffffffe < uVar10);
  puVar5[0x10] = uVar10;
  puVar5[0x11] = uVar4;
  if (((local_60 == 0) || (uVar4 = (uint)*(byte *)(local_60 + 4), 2 < uVar4)) ||
     (*puVar5 = uVar4, local_5c == 0)) goto LAB_0001f442;
  puVar5[1] = *(uint *)(local_5c + 4);
  uVar2 = *(undefined2 *)(local_5c + 8);
  *(bool *)((int)puVar5 + 0xb) = local_40 != 0;
  *(undefined2 *)(puVar5 + 2) = uVar2;
  if (local_38 != (undefined2 *)0x0) {
    cVar3 = (char)*local_38 + -4;
    *(char *)(puVar5 + 8) = cVar3;
    uVar4 = kmemdup(local_38 + 2,cVar3,0x24000c0);
    puVar5[7] = uVar4;
    if (uVar4 != 0) {
      uVar4 = *puVar5;
      goto LAB_0001f270;
    }
    goto LAB_0001f47e;
  }
LAB_0001f270:
  if (local_3c != 0) {
    puVar5[6] = *(uint *)(local_3c + 4);
  }
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      if (((local_4c != 0) && (local_48 != 0)) && (local_44 != 0)) {
        uVar4 = puVar5[6];
        *(undefined1 *)((int)puVar5 + 0xe) = *(undefined1 *)(local_4c + 4);
        *(undefined1 *)((int)puVar5 + 0xf) = *(undefined1 *)(local_48 + 4);
        puVar5[4] = *(uint *)(local_44 + 4);
        *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(local_44 + 8);
        goto joined_r0x0001f43e;
      }
    }
    else if ((uVar4 == 0) && (local_58 != 0)) {
      bVar1 = *(byte *)(local_58 + 4);
      *(bool *)(puVar5 + 3) = local_54 != 0;
      uVar4 = (uint)(local_54 != 0) & ~(uint)bVar1;
      *(byte *)((int)puVar5 + 10) = bVar1;
joined_r0x0001f43e:
      if (uVar4 == 0) goto LAB_0001f2a6;
    }
    goto LAB_0001f442;
  }
  *(bool *)((int)puVar5 + 0xd) = local_50 != 0;
LAB_0001f2a6:
  if (local_34 == (ushort *)0x0) {
LAB_0001f316:
    if (((local_2c != 0) && (uVar4 = FUN_0001efb4(local_2c,puVar5,1), uVar4 != 0)) ||
       ((local_30 != 0 && (uVar4 = FUN_0001efb4(local_30,puVar5,0), uVar4 != 0))))
    goto LAB_0001f47a;
    iVar9 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar9 == 0) goto LAB_0001f47e;
    iVar6 = genlmsg_put(iVar9,param_2[1],*param_2,&_LANCHOR0,0,0x75);
    if (iVar6 == 0) {
      uVar4 = 0xfffffff4;
      warn_slowpath_null("net/wireless/nl80211.c",0x2afd);
      goto LAB_0001f44a;
    }
    uVar4 = (**(code **)(*piVar13 + 0x17c))(piVar13 + 0x50,piVar12,puVar5);
  }
  else {
    uVar4 = nla_parse(&local_78,4,local_34 + 2,*local_34 - 4,0);
    if (uVar4 == 0) {
      *(bool *)((int)puVar5 + 0x21) = local_74 != 0;
      if (puStack_70 == (undefined2 *)0x0) {
        if ((local_68 != (ushort *)0x0) && (3 < (int)(*local_68 - 4))) {
          puVar14 = local_68 + 2;
          iVar9 = *local_68 + 0xc;
          puVar8 = local_68 + 8;
          uVar4 = 0;
          do {
            uVar10 = (uint)puVar8[-6];
            iVar6 = iVar9 - (int)puVar8;
            if (uVar10 < 4) {
LAB_0001f542:
              if (uVar4 == 0) goto LAB_0001f442;
              break;
            }
            puVar8 = puVar8 + 6;
            if ((int)local_68 + iVar6 < (int)uVar10) goto LAB_0001f542;
            uVar4 = uVar4 + 1;
            if (uVar10 != 10) goto LAB_0001f442;
          } while (3 < (int)local_68 + (iVar9 - (int)puVar8));
          puVar5[0xc] = uVar4;
          uVar4 = __kmalloc(uVar4 * 6,0x24080c0);
          puVar5[0xb] = uVar4;
          if (uVar4 != 0) {
            iVar9 = *local_68 - 4;
            if (3 < iVar9) {
              iVar6 = 0;
              do {
                if ((*puVar14 < 4) || (iVar9 < (int)(uint)*puVar14)) break;
                iVar7 = puVar5[0xb] + iVar6;
                *(undefined4 *)(puVar5[0xb] + iVar6) = *(undefined4 *)(puVar14 + 2);
                iVar6 = iVar6 + 6;
                *(ushort *)(iVar7 + 4) = puVar14[4];
                uVar4 = *puVar14 + 3 & 0xfffffffc;
                iVar9 = iVar9 - uVar4;
                puVar14 = (ushort *)((int)puVar14 + uVar4);
              } while (3 < iVar9);
            }
            goto LAB_0001f316;
          }
          goto LAB_0001f47e;
        }
      }
      else if ((local_68 == (ushort *)0x0) && (local_6c != 0)) {
        cVar3 = (char)*puStack_70 + -4;
        *(char *)(puVar5 + 10) = cVar3;
        uVar4 = kmemdup(puStack_70 + 2,cVar3,0x24000c0);
        puVar5[9] = uVar4;
        if (uVar4 != 0) {
          *(undefined1 *)((int)puVar5 + 0x29) = *(undefined1 *)(local_6c + 4);
          goto LAB_0001f316;
        }
LAB_0001f47e:
        uVar4 = 0xfffffff4;
        iVar9 = 0;
        goto LAB_0001f44a;
      }
LAB_0001f442:
      uVar4 = 0xffffffea;
      iVar9 = 0;
      goto LAB_0001f44a;
    }
LAB_0001f47a:
    iVar9 = 0;
    iVar6 = iVar9;
  }
  if (-1 < (int)uVar4) {
    local_78 = puVar5[0x10];
    local_74 = puVar5[0x11];
    iVar7 = nla_put_64bit(iVar9,0x58,8,&local_78,0xe5);
    if (iVar7 == 0) {
      psVar11 = *(short **)(iVar9 + 0x9c);
      iVar7 = nla_put(iVar9,0xf0,0,0);
      if (psVar11 != (short *)0x0 && -1 < iVar7) {
        local_78 = CONCAT31(local_78._1_3_,*(undefined1 *)((int)puVar5 + 0x3e));
        iVar7 = nla_put(iVar9,0xf,1,&local_78);
        if (iVar7 == 0) {
          *psVar11 = (short)*(undefined4 *)(iVar9 + 0x9c) - (short)psVar11;
          *(int *)(iVar6 + -0x14) = *(int *)(iVar9 + 0x9c) - (iVar6 + -0x14);
          uVar4 = netlink_unicast(___netdev_alloc_skb,iVar9,param_2[1],0x40);
          return uVar4 & (int)uVar4 >> 0x1f;
        }
      }
    }
    kfree_skb(iVar9);
    return 0xffffff97;
  }
LAB_0001f44a:
  cfg80211_free_nan_func(puVar5);
  kfree_skb(iVar9);
  return uVar4;
}
