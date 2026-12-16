// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000dcaa4、FUN_000dc868、FUN_000e2f38、FUN_000204c8、Authenticate，使用字符串 "nl80211: Authenticate (ifindex=%d)"，并访问全局量 LAB_000e3278，根据条件分支处理。
// 名称：FUN_000e3046
// 地址：0xe3046
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e3046(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  int iVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  size_t __size;
  void *__src;
  uint uVar15;
  uint *puVar16;
  int local_148;
  undefined4 local_140;
  int local_12c [2];
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint uStack_118;
  uint local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  uint uStack_108;
  uint local_104;
  undefined4 uStack_100;
  uint local_fc;
  int local_f8;
  int local_f4 [31];
  undefined4 local_78;
  int *local_6c;

  iVar12 = *param_1;
  FUN_000dcaa4();
  cVar1 = *(char *)(iVar12 + 0x23c);
  *(ushort *)(iVar12 + 0x23c) = *(ushort *)(iVar12 + 0x23c) & 0x7f7f;
  FUN_000dc868(iVar12);
  *(undefined4 *)(iVar12 + 0x1e4) = 0;
  *(undefined2 *)(iVar12 + 0x1e8) = 0;
  puVar8 = (undefined4 *)param_2[1];
  if (puVar8 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar12 + 0x1ea) = 0;
    uVar7 = 0;
  }
  else {
    *(undefined4 *)(iVar12 + 0x1ea) = *puVar8;
    uVar7 = *(undefined2 *)(puVar8 + 1);
  }
  *(undefined2 *)(iVar12 + 0x1ee) = uVar7;
  if (param_2[0x11] == 0) {
    iVar5 = 2;
  }
  else {
    iVar5 = 8;
  }
  if ((*(int *)(iVar12 + 0x224) != iVar5) && (iVar5 = FUN_000e2f38(param_1), iVar5 < 0)) {
    return -1;
  }
  iVar5 = -1;
  local_148 = 2;
  local_140 = 0;
  while( true ) {
    FUN_000204c8(2,"nl80211: Authenticate (ifindex=%d)",*(undefined4 *)(iVar12 + 0x44));
    iVar2 = FUN_000de5dc(iVar12,0,0x25);
    if (iVar2 == 0) goto LAB_000e3278;
    uStack_118 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_114 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar15 = 0;
    local_11c = 0;
    local_124 = param_1 + 6;
    local_104 = 0;
    local_120 = 1;
    local_10c = 0;
    uStack_100 = 0;
    puVar16 = (uint *)(param_2 + 7);
    uStack_108 = uStack_118;
    local_fc = uStack_118;
    do {
      if (*puVar16 != 0) {
        local_104 = puVar16[4];
        local_114 = (uint)(param_2[0xf] == uVar15);
        if (param_2[0xf] == uVar15) {
          local_fc = 0x1e;
        }
        else {
          local_fc = 0x1c;
        }
        uStack_118 = uVar15;
        uStack_108 = *puVar16;
        FUN_000de5e6(*param_1,&local_124);
        if (param_2[0xf] == uVar15) {
          uVar9 = *puVar16;
          uVar10 = puVar16[4];
          iVar3 = nla_nest_start(iVar2,0x50);
          if (iVar3 == 0) goto LAB_000e3278;
          pcVar11 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
          if (uVar10 == 5) {
            pcVar11 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
          }
          iVar4 = nla_put_flag(iVar2,5);
          if ((((iVar4 != 0) || (iVar4 = nla_put_u8(iVar2,2,uVar15 & 0xff), iVar4 != 0)) ||
              (iVar4 = nla_put_u32(iVar2,3,pcVar11), iVar4 != 0)) ||
             (iVar4 = nla_put(iVar2,1,uVar10,uVar9), iVar4 != 0)) goto LAB_000e3278;
          nla_nest_end(iVar2,iVar3);
        }
      }
      uVar15 = uVar15 + 1;
      puVar16 = puVar16 + 1;
    } while (uVar15 != 4);
    puVar6 = (undefined1 *)param_2[1];
    if (puVar6 != (undefined1 *)0x0) {
      FUN_000204c8(2,"  * bssid=%02x:%02x:%02x:%02x:%02x:%02x",*puVar6,puVar6[1],puVar6[2],puVar6[3]
                   ,puVar6[4],puVar6[5]);
      iVar3 = nla_put(iVar2,6,6,param_2[1]);
      if (iVar3 != 0) goto LAB_000e3278;
    }
    if (*param_2 != 0) {
      FUN_000204c8(2,"  * freq=%d");
      iVar3 = nla_put_u32(iVar2,0x26,*param_2);
      if (iVar3 != 0) goto LAB_000e3278;
    }
    if (param_2[2] != 0) {
      uVar14 = FUN_0001fc60(param_2[2],param_2[3]);
      FUN_000204c8(2,"  * SSID=%s",uVar14);
      iVar3 = nla_put(iVar2,0x34,param_2[3],param_2[2]);
      if (iVar3 != 0) goto LAB_000e3278;
    }
    FUN_00020888(2,&DAT_001568c7,param_2[5],param_2[6]);
    if ((param_2[5] != 0) && (iVar3 = nla_put(iVar2,0x2a,param_2[6]), iVar3 != 0))
    goto LAB_000e3278;
    if (param_2[0x12] != 0) {
      FUN_00020888(2,"  * auth_data",param_2[0x12],param_2[0x13]);
      iVar3 = nla_put(iVar2,0x9c,param_2[0x13],param_2[0x12]);
      if (iVar3 != 0) goto LAB_000e3278;
    }
    iVar3 = FUN_000d9ea8(param_2[4]);
    FUN_000204c8(2,"  * Auth Type %d",iVar3);
    if ((iVar3 == 7) || (iVar3 = nla_put_u32(iVar2,0x35,iVar3), iVar3 != 0)) goto LAB_000e3278;
    if (param_2[0x10] != 0) {
      FUN_000204c8(2,"  * Local state change only");
      iVar3 = nla_put_flag(iVar2,0x5f);
      if (iVar3 != 0) goto LAB_000e3278;
    }
    iVar5 = FUN_000dc892(iVar12,iVar2,0,0,0,0);
    if (iVar5 == 0) {
      FUN_000204c8(2,"nl80211: Authentication request send successfully");
      goto LAB_000e34ac;
    }
    uVar14 = *(undefined4 *)(iVar12 + 0x40);
    pcVar11 = strerror(-iVar5);
    FUN_00020a34(uVar14,2,"nl80211: MLME command failed (auth): count=%d ret=%d (%s)",local_140,
                 iVar5,pcVar11);
    if ((((iVar5 != -0x72) && (iVar5 != -0x11)) || (local_148 == 1)) ||
       ((param_2[1] == 0 || (param_2[0x10] != 0)))) break;
    FUN_000204c8(2,"nl80211: Retry authentication after forced deauthentication");
    *(byte *)(iVar12 + 0x23d) = *(byte *)(iVar12 + 0x23d) | 0x80;
    FUN_000e2fa0(param_1,param_2[1],2);
    nlmsg_free(0);
    local_148 = 1;
    local_140 = 1;
  }
  if ((iVar5 == -2) && (iVar2 = *param_2, iVar2 != 0)) {
    if (-1 < cVar1) {
      memset(&local_f8,0,0xd0);
      local_78 = 1;
      if (param_2[2] != 0) {
        local_f4[0] = param_2[3];
        local_f8 = param_2[2];
      }
      local_6c = local_12c;
      local_12c[1] = 0;
      local_12c[0] = iVar2;
      FUN_000204c8(2,"nl80211: Trigger single channel scan to refresh cfg80211 BSS entry");
      iVar5 = FUN_000ea2e4(param_1,&local_f8);
      if (iVar5 == 0) {
        *(int *)(iVar12 + 0x3b4) = *param_2;
        *(int *)(iVar12 + 0x3e4) = param_2[4];
        *(int *)(iVar12 + 0x448) = param_2[0xf];
        *(int *)(iVar12 + 0x44c) = param_2[0x10];
        *(int *)(iVar12 + 0x450) = param_2[0x11];
        puVar8 = (undefined4 *)param_2[1];
        if (puVar8 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar12 + 0x3b8) = 0;
          *(undefined2 *)(iVar12 + 0x3bc) = 0;
        }
        else {
          *(undefined4 *)(iVar12 + 0x3b8) = *puVar8;
          *(undefined2 *)(iVar12 + 0x3bc) = *(undefined2 *)(puVar8 + 1);
        }
        if ((void *)param_2[2] == (void *)0x0) {
          *(undefined4 *)(iVar12 + 0x3e0) = 0;
        }
        else {
          memcpy((void *)(iVar12 + 0x3be),(void *)param_2[2],param_2[3]);
          *(int *)(iVar12 + 0x3e0) = param_2[3];
        }
        free(*(void **)(iVar12 + 1000));
        __src = (void *)param_2[5];
        *(undefined4 *)(iVar12 + 1000) = 0;
        *(undefined4 *)(iVar12 + 0x3ec) = 0;
        if (__src != (void *)0x0) {
          __size = param_2[6];
          __dest = malloc(__size);
          *(void **)(iVar12 + 1000) = __dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,__src,__size);
            *(size_t *)(iVar12 + 0x3ec) = __size;
          }
        }
        free(*(void **)(iVar12 + 0x3f0));
        iVar2 = param_2[0x12];
        *(undefined4 *)(iVar12 + 0x3f0) = 0;
        *(undefined4 *)(iVar12 + 0x3f4) = 0;
        if (iVar2 != 0) {
          iVar2 = FUN_00025314(iVar2,param_2[0x13]);
          *(int *)(iVar12 + 0x3f0) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar12 + 0x3f4) = param_2[0x13];
          }
        }
        puVar13 = (uint *)(iVar12 + 0x438);
        puVar16 = (uint *)(param_2 + 7);
        do {
          if (((void *)*puVar16 == (void *)0x0) || (0xf < puVar16[4] - 1)) {
            *puVar13 = 0;
          }
          else {
            memcpy((void *)(iVar12 * -3 + -0xce8 + (int)puVar13 * 4),(void *)*puVar16,puVar16[4]);
            *puVar13 = puVar16[4];
          }
          puVar13 = puVar13 + 1;
          puVar16 = puVar16 + 1;
        } while (puVar13 != (uint *)(iVar12 + 0x448));
        *(byte *)(iVar12 + 0x23c) = *(byte *)(iVar12 + 0x23c) | 0x40;
      }
LAB_000e34ac:
      iVar2 = 0;
LAB_000e3278:
      nlmsg_free(iVar2);
      return iVar5;
    }
  }
  else if (-1 < cVar1) {
    iVar2 = 0;
    goto LAB_000e3278;
  }
  FUN_000204c8(2,"nl80211: Authentication retry failed");
  memset(local_f4,0,0xa4);
  local_f8 = *(int *)(iVar12 + 0x3b8);
  local_f4[0] = CONCAT22(local_f4[0]._2_2_,*(undefined2 *)(iVar12 + 0x3bc));
  FUN_000d2318(*(undefined4 *)(iVar12 + 0x40),0xd,&local_f8);
  goto LAB_000e34ac;
}
