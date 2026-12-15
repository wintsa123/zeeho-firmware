// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000338a0、FUN_0005bbee、FUN_000337a0、FUN_000659a0、FUN_000659fc，使用字符串 "DPP-FAIL PKEX counter t limit reached - ignor…"，并访问全局量 LAB_00066ec4，根据条件分支处理。
// 名称：FUN_00066e94
// 地址：0x66e94
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00066e94(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char *param_5,
            char *param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  undefined2 uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 *puVar6;
  void *__src;
  int iVar7;
  undefined4 *__ptr;
  undefined4 *__ptr_00;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  size_t __size;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int local_98;
  undefined4 *local_90;
  undefined4 *local_8c;
  int local_88;
  undefined4 *local_84;
  short local_7a;
  undefined2 local_78;
  ushort local_76;
  undefined4 local_74;
  size_t local_70;
  short local_6c [36];

  iVar11 = *(int *)(param_2 + 0xf0);
  uVar13 = (uint)param_9;
  local_74 = 0;
  if (4 < *(uint *)(param_2 + 0xf4)) {
    pcVar10 = "DPP-FAIL PKEX counter t limit reached - ignore message";
LAB_00066ec4:
    FUN_000338a0(param_1,3,pcVar10);
    return (undefined4 *)0x0;
  }
  if (uVar13 != 0) {
    pbVar2 = (byte *)FUN_0005bbee(param_7,param_8,0x1019,local_6c);
    if (((pbVar2 == (byte *)0x0) || (local_6c[0] == 0)) || (param_9 = *pbVar2, param_9 == 0)) {
      pcVar10 = "Missing or invalid Protocol Version attribute";
      goto LAB_00066ec4;
    }
    FUN_000337a0(2,"DPP: Peer protocol version %u",param_9);
  }
  iVar3 = FUN_000659a0(&DAT_000d0300);
  local_8c = param_4;
  if (iVar3 == 0) {
    FUN_000337a0(3,"DPP: TESTING - peer_mac override %02x:%02x:%02x:%02x:%02x:%02x",DAT_000d0300,
                 DAT_000d0301,DAT_000d0302,DAT_000d0303,DAT_000d0304,DAT_000d0305);
    local_8c = (undefined4 *)&DAT_000d0300;
  }
  iVar3 = FUN_000659a0(&DAT_000d0306);
  local_90 = param_3;
  if (iVar3 == 0) {
    FUN_000337a0(3,"DPP: TESTING - own_mac override %02x:%02x:%02x:%02x:%02x:%02x",DAT_000d0306,
                 DAT_000d0307,DAT_000d0308,DAT_000d0309,DAT_000d030a,DAT_000d030b);
    local_90 = (undefined4 *)&DAT_000d0306;
  }
  local_78 = 0;
  uVar4 = FUN_0005bbee(param_7,param_8,0x1015,&local_78);
  iVar3 = FUN_000659fc(uVar4,local_78,param_5);
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  psVar5 = (short *)FUN_0005bbee(param_7,param_8,0x1012,&local_7a);
  if ((psVar5 == (short *)0x0) || (local_7a != 2)) {
    pcVar10 = "DPP-FAIL Missing or invalid Finite Cyclic Group attribute";
    goto LAB_00066ec4;
  }
  if (*(short *)(iVar11 + 0x18) != *psVar5) {
    FUN_000338a0(param_1,3,"DPP-FAIL Mismatching PKEX curve: peer=%u own=%u",*psVar5,
                 *(short *)(iVar11 + 0x18));
    puVar6 = (undefined4 *)FUN_000342d6(0x10c);
    if (puVar6 == (undefined4 *)0x0) {
LAB_000673aa:
      local_98 = 0;
      iVar12 = 0;
      iVar3 = 0;
LAB_000670a2:
      __ptr = (undefined4 *)0x0;
      puVar8 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)0x0;
      __ptr_00 = puVar6;
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *(byte *)(puVar6 + 0x42) = param_9;
      puVar6[2] = param_2;
      *(byte *)(puVar6 + 1) = *(byte *)(puVar6 + 1) & 0xf7 | (byte)((uVar13 & 1) << 3) | 4;
      iVar11 = FUN_00065a44(puVar6,4,0,0);
      puVar6[0x3d] = iVar11;
      if (iVar11 != 0) {
        return puVar6;
      }
      puVar8 = (undefined4 *)0x0;
      iVar3 = 0;
      __ptr = (undefined4 *)0x0;
      iVar12 = 0;
      local_98 = 0;
      __ptr_00 = (undefined4 *)0x0;
      puVar9 = (undefined4 *)0x0;
    }
    goto LAB_000670a4;
  }
  __src = (void *)FUN_0005bbee(param_7,param_8,0x1013,&local_76);
  if (((__src == (void *)0x0) || ((int)((uint)local_76 << 0x1f) < 0)) || (0x83 < local_76 - 2)) {
    pcVar10 = "DPP-FAIL Missing Encrypted Key attribute";
    goto LAB_00066ec4;
  }
  puVar6 = local_8c;
  if (uVar13 != 0) {
    puVar6 = (undefined4 *)0x0;
  }
  iVar3 = FUN_000646f4(iVar11,puVar6,param_6,param_5,&local_74);
  if (iVar3 == 0) goto LAB_000673aa;
  iVar12 = FUN_00075834(local_74);
  local_98 = FUN_0007592c(local_74,__src);
  if (((((iVar12 == 0) || (local_98 == 0)) || (iVar7 = FUN_00075a62(local_74,local_98), iVar7 != 0))
      || ((iVar7 = FUN_00075a68(local_74,local_98), iVar7 == 0 ||
          (iVar7 = FUN_000759ee(local_74,iVar3), iVar7 != 0)))) ||
     ((iVar7 = FUN_000759ac(local_74,local_98,iVar3,iVar12), iVar7 != 0 ||
      ((iVar7 = FUN_00075a62(local_74,iVar12), iVar7 != 0 ||
       (iVar7 = FUN_00075a68(local_74,iVar12), iVar7 == 0)))))) {
    FUN_000338a0(param_1,3,"DPP-FAIL Invalid Encrypted Key value");
    *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + 1;
    goto LAB_000670a2;
  }
  FUN_00075a82(local_74,local_98,"DPP: M");
  FUN_00075a82(local_74,iVar12,"DPP: X\'");
  puVar6 = (undefined4 *)FUN_000342d6(0x10c);
  if (puVar6 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
    __ptr_00 = (undefined4 *)0x0;
    puVar9 = (undefined4 *)0x0;
    __ptr = (undefined4 *)0x0;
    goto LAB_000670a4;
  }
  *(byte *)(puVar6 + 0x42) = param_9;
  *(byte *)(puVar6 + 1) = *(byte *)(puVar6 + 1) & 0xf7 | (byte)((uVar13 & 1) << 3);
  uVar4 = *(undefined4 *)(param_2 + 0xf4);
  *puVar6 = param_1;
  puVar6[2] = param_2;
  puVar6[0x3e] = uVar4;
  local_84 = puVar6 + 3;
  puVar6[3] = *local_90;
  *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(local_90 + 1);
  local_88 = (int)puVar6 + 0x12;
  *(undefined4 *)((int)puVar6 + 0x12) = *local_8c;
  *(undefined2 *)((int)puVar6 + 0x16) = *(undefined2 *)(local_8c + 1);
  if (param_5 == (char *)0x0) {
LAB_0006716e:
    pcVar10 = strdup(param_6);
    puVar6[7] = pcVar10;
    if (pcVar10 == (char *)0x0) goto LAB_0006717a;
    memcpy(puVar6 + 10,__src,(uint)(local_76 >> 1));
    __size = *(size_t *)(iVar11 + 0x10);
    __ptr = malloc(__size);
    __ptr_00 = malloc(__size);
    if (__ptr != (undefined4 *)0x0) {
      if (__ptr_00 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        puVar9 = (undefined4 *)0x0;
        goto LAB_000670a4;
      }
      iVar7 = FUN_000758a8(local_74,iVar12,__ptr,__ptr_00);
      if (iVar7 != 0) {
        puVar9 = (undefined4 *)0x0;
        puVar8 = (undefined4 *)0x0;
        goto LAB_000670a4;
      }
      uVar1 = *(undefined2 *)(iVar11 + 0x18);
      uVar4 = FUN_0007583e(local_74);
      iVar7 = FUN_00075ff0(uVar1,__ptr,__ptr_00,uVar4);
      puVar6[8] = iVar7;
      puVar8 = (undefined4 *)0x0;
      if (iVar7 != 0) {
        if (uVar13 != 0) {
          local_90 = (undefined4 *)0x0;
        }
        puVar8 = (undefined4 *)FUN_000648c0(iVar11,local_90,param_6,param_5,0);
        if (puVar8 != (undefined4 *)0x0) {
          if (DAT_000d030c == 0) {
            uVar4 = FUN_00063714(iVar11);
          }
          else {
            FUN_000337a0(3,"DPP: TESTING - override ephemeral key y/Y");
            uVar4 = FUN_00063748(local_6c,&DAT_000d0768,DAT_000d030c);
          }
          puVar6[9] = uVar4;
          puVar9 = (undefined4 *)0x0;
          if (puVar6[9] != 0) {
            iVar7 = FUN_00076450(puVar6[9]);
            if (iVar7 == 0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              FUN_00075a82(local_74,iVar7,&DAT_000ae261);
              puVar9 = (undefined4 *)FUN_00075834(local_74);
              if (((puVar9 != (undefined4 *)0x0) &&
                  (iVar7 = FUN_000759ac(local_74,iVar7,puVar8,puVar9), iVar7 == 0)) &&
                 (iVar7 = FUN_000758a8(local_74,puVar9,__ptr,__ptr_00), iVar7 == 0)) {
                FUN_00075a82(local_74,puVar9,"DPP: N");
                iVar7 = FUN_00065a44(puVar6,0,__ptr,__ptr_00);
                puVar6[0x3d] = iVar7;
                if ((iVar7 != 0) &&
                   (iVar7 = FUN_00063988(puVar6[9],puVar6[8],local_6c,&local_70), -1 < iVar7)) {
                  FUN_0003380c(2,"DPP: ECDH shared secret (K.x)",local_6c,local_70);
                  bVar14 = (int)((uint)*(byte *)(puVar6 + 1) << 0x1c) < 0;
                  if (bVar14) {
                    local_88 = 0;
                  }
                  if (bVar14) {
                    local_84 = (undefined4 *)0x0;
                  }
                  iVar11 = FUN_00064a8c(local_88,local_84,*(undefined1 *)(puVar6 + 0x42),
                                        (undefined1)DAT_000d01c4,puVar6 + 10,
                                        *(undefined4 *)(iVar11 + 0x10),(int)puVar6 + 0x6a,
                                        *(undefined4 *)(iVar11 + 0x10),puVar6[7],local_6c,local_70,
                                        puVar6 + 0x2b,*(undefined4 *)(iVar11 + 4));
                  memset(local_6c,0,local_70);
                  if (-1 < iVar11) {
                    *(byte *)(puVar6 + 1) = *(byte *)(puVar6 + 1) | 2;
                    goto LAB_00067366;
                  }
                }
              }
            }
          }
          goto LAB_000670a4;
        }
      }
      goto LAB_0006717e;
    }
    puVar8 = (undefined4 *)0x0;
    puVar9 = (undefined4 *)0x0;
  }
  else {
    pcVar10 = strdup(param_5);
    puVar6[6] = pcVar10;
    if (pcVar10 != (char *)0x0) goto LAB_0006716e;
LAB_0006717a:
    puVar8 = (undefined4 *)0x0;
    __ptr_00 = puVar8;
    __ptr = puVar8;
LAB_0006717e:
    puVar9 = puVar8;
  }
LAB_000670a4:
  FUN_000337a0(2,"DPP: PKEX Exchange Request processing failed");
  FUN_00066b6c(puVar6);
  puVar6 = (undefined4 *)0x0;
LAB_00067366:
  free(__ptr);
  free(__ptr_00);
  FUN_00075882(iVar3,1);
  FUN_00075882(puVar8,1);
  FUN_00075882(local_98,1);
  FUN_00075882(puVar9,1);
  FUN_00075882(iVar12,1);
  FUN_00075762(local_74);
  return puVar6;
}
