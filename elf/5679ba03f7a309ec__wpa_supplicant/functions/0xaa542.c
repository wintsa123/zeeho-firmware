// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、proto、FUN_00046816、FUN_0004570c、AKM，使用字符串 "Invalid WPA proto (%d) from %02x:%02x:%02x:%0…"，并访问全局量 LAB_000aa7c8，根据条件分支处理。
// 名称：FUN_000aa542
// 地址：0xaa542
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000aa542(int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,void *param_6,
            uint param_7,int param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  void *pvVar2;
  undefined1 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar13;
  undefined4 *puVar12;
  int local_60;
  int local_5c;
  int iStack_58;
  undefined4 *local_54;
  undefined1 auStack_50 [4];
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 5;
  }
  if ((param_4 == (char *)0x0) || (param_5 == 0)) {
    return 1;
  }
  if (*param_4 == '0') {
    uVar10 = 2;
  }
  else {
    uVar10 = 1;
  }
  if ((uVar10 & *(uint *)(param_1 + 0x3c)) == 0) {
    FUN_000204c8(2,"Invalid WPA proto (%d) from %02x:%02x:%02x:%02x:%02x:%02x",uVar10,
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    return 10;
  }
  if (uVar10 == 2) {
    iVar1 = FUN_00046816();
    if (local_48 == 0) {
      local_4c = FUN_0004570c(param_3);
    }
    if (local_40 == 0) {
      local_44 = FUN_0004570c(param_3);
    }
    if ((((local_3c & 0x1300860) != 0) && (param_8 == 0)) && ((local_3c & 0xfecff79f) != 0)) {
      FUN_000204c8(2,
                   "RSN: FT set in RSNE AKM but MDE is missing from %02x:%02x:%02x:%02x:%02x:%02x - ignore FT AKM(s) because there\'s also a non-FT AKM"
                   ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
      local_3c = local_3c & 0xfecff79f;
    }
    if ((int)(local_3c << 0xe) < 0) {
      pcVar4 = "ator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0xf) < 0) {
      pcVar4 = "iator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x18) < 0) {
      pcVar4 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x17) < 0) {
      pcVar4 = "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x15) < 0) {
      pcVar4 = "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x14) < 0) {
      pcVar4 = "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x1f) < 0) {
      pcVar4 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 0x1e) < 0) {
      pcVar4 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    else if ((int)(local_3c << 8) < 0) {
      pcVar4 = (char *)0x506f9a02;
    }
    else {
      pcVar4 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      if ((local_3c & 0x8000) != 0) {
        pcVar4 = (char *)0x506f9a01;
      }
    }
    *(char **)(param_1 + 8) = pcVar4;
    pcVar4 = (char *)FUN_00046efc(2,local_4c);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    *(char **)(param_1 + 0xc) = pcVar4;
    pcVar4 = (char *)FUN_00046efc(2,local_44);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
  }
  else {
    iVar1 = FUN_000454a8(param_4,param_5,auStack_50);
    if ((int)(local_3c << 0x1f) < 0) {
      uVar6 = 0x50f201;
    }
    else {
      uVar6 = 0x50f201;
      if ((local_3c & 2) != 0) {
        uVar6 = 0x50f202;
      }
    }
    *(undefined4 *)(param_1 + 8) = uVar6;
    pcVar4 = (char *)FUN_00046efc(1,local_4c);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
    }
    *(char **)(param_1 + 0xc) = pcVar4;
    pcVar4 = (char *)FUN_00046efc(1,local_44);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)0x50f202;
    }
  }
  *(char **)(param_1 + 0x10) = pcVar4;
  if (iVar1 != 0) {
    FUN_000204c8(2,"Failed to parse WPA/RSN IE from %02x:%02x:%02x:%02x:%02x:%02x (res=%d)",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),iVar1);
    FUN_00020888(2,"WPA/RSN IE",param_4,param_5);
    return 1;
  }
  if (local_44 != *(int *)(param_1 + 0x4c)) {
    FUN_000204c8(2,"Invalid WPA group cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_44,
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    return 2;
  }
  uVar5 = *(uint *)(param_1 + 0x44) & local_3c;
  if (uVar5 == 0) {
    FUN_000204c8(2,"Invalid WPA key mgmt (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_3c,
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    return 4;
  }
  if ((int)(uVar5 << 0xe) < 0) {
    uVar6 = 0x20000;
  }
  else if ((int)(uVar5 << 0xf) < 0) {
    uVar6 = 0x10000;
  }
  else if ((int)(uVar5 << 0x18) < 0) {
    uVar6 = 0x80;
  }
  else if ((int)(uVar5 << 0x17) < 0) {
    uVar6 = 0x100;
  }
  else if ((int)(uVar5 << 0x15) < 0) {
    uVar6 = 0x400;
  }
  else if ((int)(uVar5 << 0x14) < 0) {
    uVar6 = 0x800;
  }
  else if ((int)(uVar5 << 0x1f) < 0) {
    uVar6 = 1;
  }
  else if ((int)(uVar5 << 8) < 0) {
    uVar6 = 0x800000;
  }
  else if ((int)(uVar5 << 0x10) < 0) {
    uVar6 = 0x8000;
  }
  else {
    uVar6 = 2;
  }
  *(undefined4 *)(param_2 + 0x29c) = uVar6;
  if (uVar10 == 2) {
    uVar10 = *(uint *)(param_1 + 0x70) & local_4c;
    if (uVar10 == 0) {
      pcVar4 = "RSN";
LAB_000aa7c8:
      FUN_000204c8(2,"Invalid %s pairwise cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",pcVar4,
                   local_4c,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
      return 3;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x48) & local_4c;
    if (uVar10 == 0) {
      pcVar4 = "WPA";
      goto LAB_000aa7c8;
    }
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 == 2) {
    if (-1 < (int)(local_38 << 0x18)) {
      pcVar4 = "Management frame protection required, but client did not enable it";
      goto LAB_000aa85c;
    }
    if (local_2c != *(int *)(param_1 + 0x98)) {
      FUN_000204c8(2,"Unsupported management group cipher %d");
      return 8;
    }
LAB_000aa89a:
    uVar5 = (local_38 & 0xff) >> 7;
  }
  else {
    if (iVar1 == 1) {
      if (((*(int *)(param_1 + 0x9c) != 0) && ((*(uint *)(param_2 + 0x29c) & 0xc00) != 0)) &&
         (-1 < (int)(local_38 << 0x18))) {
        pcVar4 = "Management frame protection required with SAE, but client did not enable it";
        goto LAB_000aa85c;
      }
      goto LAB_000aa89a;
    }
    if (iVar1 != 0) goto LAB_000aa89a;
    uVar5 = 0;
  }
  uVar5 = *(byte *)(param_2 + 0x274) & 0xffffffef | uVar5 << 4;
  *(char *)(param_2 + 0x274) = (char)uVar5;
  if (((int)(uVar5 << 0x1b) < 0) && ((int)(uVar10 << 0x1c) < 0)) {
    pcVar4 = "Management frame protection cannot use TKIP";
LAB_000aa85c:
    FUN_000204c8(2,pcVar4);
    return 7;
  }
  if (*(int *)(param_2 + 0x29c) == 0x800000) {
    if (*(int *)(param_1 + 0xd8) == 1) {
      if (param_10 == 0) {
        pcVar4 = "required";
LAB_000aa8e4:
        FUN_000204c8(2,"DPP: PFS %s",pcVar4);
        return 0xc;
      }
    }
    else if ((*(int *)(param_1 + 0xd8) == 2) && (param_10 != 0)) {
      pcVar4 = "not allowed";
      goto LAB_000aa8e4;
    }
  }
  iVar1 = FUN_000470aa(uVar10,0);
  *(int *)(param_2 + 0x298) = iVar1;
  if (iVar1 < 0) {
    return 3;
  }
  if (*param_4 == '0') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  *(undefined4 *)(param_2 + 0x294) = uVar6;
  *(undefined4 *)(param_2 + 0x2a0) = 0;
  for (uVar10 = 0; uVar10 < local_34; uVar10 = uVar10 + 1) {
    FUN_00020888(2,"RSN IE: STA PMKID",local_30 + uVar10 * 0x10,0x10);
    iVar1 = FUN_000ab144(*(undefined4 *)(param_1 + 0xf8),param_2 + 8,local_30 + uVar10 * 0x10);
    *(int *)(param_2 + 0x2a0) = iVar1;
    if (iVar1 != 0) {
      puVar11 = (undefined4 *)(iVar1 + 8);
      goto LAB_000aa956;
    }
  }
  puVar11 = (undefined4 *)0x0;
LAB_000aa956:
  uVar10 = 0;
  while( true ) {
    if (((*(int *)(param_2 + 0x2a0) != 0) || (*(int *)(param_1 + 0x88) == 0)) ||
       (local_34 <= uVar10)) goto LAB_000aa9c0;
    local_54 = (undefined4 *)(local_30 + uVar10 * 0x10);
    local_60 = *(int *)(param_2 + 0x2a0);
    local_5c = param_1 + 0xf0;
    iStack_58 = param_2 + 8;
    FUN_000a70fc(param_1,&LAB_000a9ff8_1,&local_60);
    if (local_60 != 0) break;
    uVar10 = uVar10 + 1;
  }
  FUN_000a721c(param_1,param_2 + 8,0,"OKC match for PMKID");
  uVar6 = FUN_000ab04c(*(undefined4 *)(param_1 + 0xf8),local_60,param_1 + 0xf0,local_54);
  *(undefined4 *)(param_2 + 0x2a0) = uVar6;
  puVar11 = local_54;
LAB_000aa9c0:
  iVar1 = *(int *)(param_2 + 0x2a0);
  if ((iVar1 != 0) && (puVar11 != (undefined4 *)0x0)) {
    iVar7 = *(int *)(iVar1 + 0x84);
    if (iVar7 == 0) {
      puVar8 = &DAT_00157976;
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(iVar7 + 4);
      puVar8 = &DAT_0012d8dc;
      if (*(int *)(iVar7 + 8) == 0) {
        puVar8 = &DAT_00157976;
      }
    }
    FUN_000a721c(param_1,param_2 + 8,0,"PMKID found from PMKSA cache eap_type=%d vlan=%d%s",
                 *(undefined1 *)(iVar1 + 0x80),uVar6,puVar8);
    puVar9 = (undefined4 *)(param_1 + 0x14);
    puVar12 = puVar11;
    do {
      puVar13 = puVar12 + 1;
      *puVar9 = *puVar12;
      puVar9 = puVar9 + 1;
      puVar12 = puVar13;
    } while (puVar13 != puVar11 + 4);
  }
  uVar10 = *(uint *)(param_2 + 0x29c);
  if (uVar10 == 0x400) {
    if ((local_34 != 0) && (*(int *)(param_2 + 0x2a0) == 0)) {
      pcVar4 = "No PMKSA cache entry found for SAE";
LAB_000aaa20:
      FUN_000a721c(param_1,param_2 + 8,0,pcVar4);
      return 0xb;
    }
  }
  else if ((uVar10 == 0x800000) && (*(int *)(param_2 + 0x2a0) == 0)) {
    pcVar4 = "No PMKSA cache entry found for DPP";
    goto LAB_000aaa20;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((((iVar1 == 0) || (*(int *)(param_2 + 0x294) != 2)) || (*(int *)(param_2 + 0x298) == 8)) ||
     (-1 < (int)(local_38 << 0x12))) {
    *(undefined1 *)(param_2 + 0x211) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x211) = 1;
    if (iVar1 == 2) {
      if ((uVar10 & 0x13c0860) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(param_2 + 0x210) = uVar3;
    FUN_000204c8(2,"RSN: Extended Key ID supported (start with %d)");
  }
  if ((*(void **)(param_2 + 0x284) == (void *)0x0) || (*(uint *)(param_2 + 0x288) < param_5)) {
    free(*(void **)(param_2 + 0x284));
    pvVar2 = malloc(param_5);
    *(void **)(param_2 + 0x284) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      return 6;
    }
  }
  memcpy(*(void **)(param_2 + 0x284),param_4,param_5);
  *(uint *)(param_2 + 0x288) = param_5;
  if ((param_6 == (void *)0x0) || (param_7 == 0)) {
    free(*(void **)(param_2 + 0x28c));
    *(undefined4 *)(param_2 + 0x28c) = 0;
    *(undefined4 *)(param_2 + 0x290) = 0;
    return 0;
  }
  if ((*(void **)(param_2 + 0x28c) == (void *)0x0) || (*(uint *)(param_2 + 0x290) < param_7)) {
    free(*(void **)(param_2 + 0x28c));
    pvVar2 = malloc(param_7);
    *(void **)(param_2 + 0x28c) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      return 6;
    }
  }
  memcpy(*(void **)(param_2 + 0x28c),param_6,param_7);
  *(uint *)(param_2 + 0x290) = param_7;
  return 0;
}
