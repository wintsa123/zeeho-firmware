// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 warn_slowpath_null、__local_bh_enable_ip、FUN_000164dc、call_rcu_sched、__kmalloc，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB_00016932，根据条件分支处理。
// 名称：FUN_0001652c
// 地址：0x1652c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001652c(int param_1,void *param_2,int param_3)

{
  uint *puVar1;
  undefined4 *__dest;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint local_40;
  uint local_3c;
  undefined1 *local_34;
  char *local_30;
  int *local_2c;

  if (*(int *)((int)param_2 + 0x48) == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x32e);
    return (undefined4 *)0x0;
  }
  iVar11 = *(int *)(((uint)&local_40 & 0xffffe000) + 4);
  *(undefined4 *)((int)param_2 + 0x28) = jiffies;
  *(int *)(((uint)&local_40 & 0xffffe000) + 4) = iVar11 + 0x200;
  if (*(int *)((int)param_2 + 0x50) == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x335);
    __local_bh_enable_ip(0x168b4,0x200);
    return (undefined4 *)0x0;
  }
  __dest = (undefined4 *)FUN_000164dc(param_1,param_2,0);
  if (__dest != (undefined4 *)0x0) {
    if (*(int *)((int)param_2 + 0x58) == 0) {
      if (*(int *)((int)param_2 + 0x54) != 0) {
        if ((__dest[0x17] != 0) && (__dest + 2 != (int *)__dest[2])) {
          call_rcu_sched(*(int *)((int)param_2 + 0x54) + 8);
          goto LAB_00016932;
        }
        iVar11 = __dest[0x15];
        __dest[0x15] = *(undefined4 *)((int)param_2 + 0x54);
        if (iVar11 == __dest[0x14]) {
          __dest[0x14] = *(undefined4 *)((int)param_2 + 0x54);
        }
        iVar12 = __dest[2];
        while (puVar8 = (undefined4 *)(iVar12 + -8), __dest != puVar8) {
          if (iVar11 != puVar8[0x15]) {
            warn_slowpath_null("net/wireless/scan.c",0x373);
          }
          iVar12 = puVar8[2];
          puVar8[0x15] = *(undefined4 *)((int)param_2 + 0x54);
        }
        if (iVar11 != 0) {
          call_rcu_sched(iVar11 + 8,8);
        }
      }
    }
    else {
      iVar11 = __dest[0x16];
      __dest[0x16] = *(undefined4 *)((int)param_2 + 0x58);
      __dest[0x14] = *(undefined4 *)((int)param_2 + 0x58);
      if (iVar11 != 0) {
        call_rcu_sched(iVar11 + 8,8);
      }
    }
    *(undefined2 *)(__dest + 0x19) = *(undefined2 *)((int)param_2 + 100);
    if (param_3 != 0) {
      __dest[0x18] = *(undefined4 *)((int)param_2 + 0x60);
    }
    *(undefined2 *)((int)__dest + 0x66) = *(undefined2 *)((int)param_2 + 0x66);
    __dest[10] = *(undefined4 *)((int)param_2 + 0x28);
    uVar6 = *(undefined4 *)((int)param_2 + 0x24);
    __dest[8] = *(undefined4 *)((int)param_2 + 0x20);
    __dest[9] = uVar6;
    uVar6 = *(undefined4 *)((int)param_2 + 0x3c);
    __dest[0xe] = *(undefined4 *)((int)param_2 + 0x38);
    __dest[0xf] = uVar6;
    __dest[0x10] = *(undefined4 *)((int)param_2 + 0x40);
    *(undefined2 *)(__dest + 0x11) = *(undefined2 *)((int)param_2 + 0x44);
    goto LAB_000165c6;
  }
  __dest = (undefined4 *)__kmalloc(*(int *)(param_1 + 0x180) + 0x70,0x2088020);
  if (__dest == (undefined4 *)0x0) {
    if (*(int *)((int)param_2 + 0x54) != 0) {
      call_rcu_sched(*(int *)((int)param_2 + 0x54) + 8,8);
    }
    if (*(int *)((int)param_2 + 0x58) != 0) {
      call_rcu_sched(*(int *)((int)param_2 + 0x58) + 8,8);
    }
    goto LAB_00016932;
  }
  memcpy(__dest,param_2,0x70);
  puVar8 = __dest + 2;
  __dest[2] = puVar8;
  uVar14 = *(uint *)((int)param_2 + 0x58);
  piVar15 = (int *)(param_1 + 0x78);
  __dest[3] = puVar8;
  __dest[0xb] = 1;
  if (uVar14 == 0) {
    iVar11 = __dest[0x15];
    if (iVar11 == 0) {
      warn_slowpath_null("net/wireless/scan.c",0x2e8);
      kfree(__dest);
      goto LAB_00016932;
    }
    local_40 = uVar14;
    local_3c = uVar14;
    iVar11 = cfg80211_find_ie_match(0,iVar11 + 0x15,*(undefined4 *)(iVar11 + 0x10),0);
    if (iVar11 == 0) goto LAB_000166c6;
    uVar9 = (uint)*(byte *)(iVar11 + 1);
    if (uVar9 != 0) {
      pbVar2 = (byte *)(iVar11 + 1);
      pbVar3 = pbVar2 + uVar9;
      bVar5 = 0;
      do {
        pbVar2 = pbVar2 + 1;
        bVar5 = bVar5 | *pbVar2;
      } while (pbVar3 != pbVar2);
      if (bVar5 != 0) goto LAB_000166c6;
    }
    piVar13 = *(int **)(param_1 + 0x78);
    if (piVar15 != piVar13) {
      local_34 = &_LANCHOR0;
      local_30 = "net/wireless/scan.c";
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        if (((((short)piVar13[0x1b] == *(short *)(__dest + 0x1b) && piVar13[0x1a] == __dest[0x1a])
             && (piVar13[0x12] == __dest[0x12])) && (piVar13[0x13] == __dest[0x13])) &&
           ((uVar10 = piVar13[0x15], uVar10 == 0 && (iVar11 = piVar13[0x14], iVar11 != 0)))) {
          local_40 = uVar10;
          local_3c = uVar10;
          iVar11 = cfg80211_find_ie_match(0,iVar11 + 0x15,*(undefined4 *)(iVar11 + 0x10));
          if ((iVar11 != 0) && ((uVar9 == 0 || (*(byte *)(iVar11 + 1) == uVar9)))) {
            if (piVar13[0x17] == 0) {
              piVar7 = piVar13 + 2;
              if (piVar7 != (int *)piVar13[2]) {
                if (local_34[2] == '\0') {
                  local_34[2] = 1;
                  local_2c = piVar7;
                  warn_slowpath_null(local_30,0x315);
                  piVar7 = local_2c;
                }
                piVar4 = (int *)piVar13[3];
                iVar11 = piVar13[2];
                *(int **)(iVar11 + 4) = piVar4;
                *piVar4 = iVar11;
                piVar13[2] = 0x100;
                piVar13[3] = 0x200;
              }
              iVar11 = __dest[2];
              *(int **)(iVar11 + 4) = piVar7;
              piVar13[2] = iVar11;
              piVar13[3] = (int)puVar8;
              __dest[2] = piVar7;
              piVar13[0x17] = (int)(__dest + 0x12);
              __dest[0xb] = __dest[0xb] + piVar13[0xb];
              piVar13[0x15] = __dest[0x15];
            }
            else if (local_34[1] == '\0') {
              local_34[1] = 1;
              warn_slowpath_null(local_30,0x313);
            }
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar15 != piVar13);
    }
    if (*(uint *)(param_1 + 0x88) != uVar14) {
      if (DAT_0003567c == '\0') {
        DAT_0003567c = '\x01';
        local_40 = uVar14;
        warn_slowpath_fmt("net/wireless/scan.c",799,"rdev bss entries[%d]/list[len:%d] corruption\n"
                         );
        goto LAB_000166c6;
      }
      uVar14 = *(uint *)(param_1 + 0x88);
    }
  }
  else {
    iVar11 = FUN_000164dc(param_1,param_2);
    if ((iVar11 != 0) || (iVar11 = FUN_000164dc(param_1,param_2,2), iVar11 != 0)) {
      __dest[0x17] = iVar11 + 0x48;
      iVar12 = *(int *)(iVar11 + 8);
      *(undefined4 **)(iVar12 + 4) = puVar8;
      __dest[2] = iVar12;
      __dest[3] = (int *)(iVar11 + 8);
      *(undefined4 **)(iVar11 + 8) = puVar8;
      *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
      __dest[0x15] = *(undefined4 *)(iVar11 + 0x54);
    }
LAB_000166c6:
    uVar14 = *(uint *)(param_1 + 0x88);
  }
  if (uVar14 < _LANCHOR1) {
LAB_00016720:
    puVar8 = *(undefined4 **)(param_1 + 0x7c);
    piVar13 = (int *)(param_1 + 0x80);
    *__dest = piVar15;
    *(undefined4 **)(param_1 + 0x7c) = __dest;
    __dest[1] = puVar8;
    *puVar8 = __dest;
    iVar11 = *(int *)(param_1 + 0x80);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    piVar15 = piVar13;
    if (iVar11 != 0) {
      do {
        if (__dest[0x12] == *(int *)(iVar11 + 0x38)) {
          iVar12 = FUN_00016354(__dest + 0x12,iVar11 + 0x38,0);
          if (iVar12 == 0) goto LAB_00016784;
        }
        else {
          uVar14 = (uint)*(ushort *)(*(int *)(iVar11 + 0x38) + 4);
          uVar9 = (uint)*(ushort *)(__dest[0x12] + 4);
          iVar12 = uVar14 - uVar9;
          if (uVar14 == uVar9) {
LAB_00016784:
            warn_slowpath_null("net/wireless/scan.c",0x2b6);
            goto LAB_000165c6;
          }
        }
        if (iVar12 < 0) {
          piVar15 = (int *)(*piVar15 + 8);
        }
        else {
          piVar15 = (int *)(*piVar15 + 4);
        }
        if (*piVar15 == 0) break;
        iVar11 = *piVar15;
      } while( true );
    }
    __dest[4] = iVar11;
    __dest[5] = 0;
    __dest[6] = 0;
    *piVar15 = (int)(__dest + 4);
    rb_insert_color(__dest + 4,piVar13);
LAB_000165c6:
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    iVar11 = __dest[0x17];
    __dest[0xb] = __dest[0xb] + 1;
    if (iVar11 != 0) {
      *(int *)(iVar11 + -0x1c) = *(int *)(iVar11 + -0x1c) + 1;
    }
    __local_bh_enable_ip(0x165e4,0x200);
    return __dest;
  }
  piVar7 = *(int **)(param_1 + 0x78);
  piVar13 = (int *)0x0;
  if (piVar15 == piVar7) {
LAB_00016958:
    warn_slowpath_null("net/wireless/scan.c",0xcb);
  }
  else {
    do {
      if ((piVar7[0xc] == 0) && ((piVar7 + 2 == (int *)piVar7[2] || (piVar7[0x17] != 0)))) {
        if (piVar13 == (int *)0x0) {
          piVar13 = piVar7;
        }
        else {
          puVar1 = (uint *)(piVar13 + 10);
          piVar13 = (int *)((uint)piVar13 & (int)(*puVar1 - piVar7[10]) >> 0x20);
          if (*puVar1 < (uint)piVar7[10]) {
            piVar13 = piVar7;
          }
        }
      }
      piVar7 = (int *)*piVar7;
    } while (piVar15 != piVar7);
    if (piVar13 == (int *)0x0) goto LAB_00016958;
    iVar11 = FUN_00015db8(param_1,piVar13);
    if (iVar11 != 0) goto LAB_00016720;
    warn_slowpath_null("net/wireless/scan.c",0xd5);
  }
  kfree(__dest);
LAB_00016932:
  __local_bh_enable_ip(0x16932,0x200);
  return (undefined4 *)0x0;
}
