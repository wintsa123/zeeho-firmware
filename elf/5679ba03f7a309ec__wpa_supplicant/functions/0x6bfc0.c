// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ac274、FUN_000aea78、FUN_0008451a、FUN_000204c8、FUN_000ac5a0，使用字符串 "EAP-FAST: External certificate check succeede…"，并访问全局量 LAB_0006c14e，根据条件分支处理。
// 名称：FUN_0006bfc0
// 地址：0x6bfc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bfc0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *__ptr;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  void *__src;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  byte local_91;
  uint local_90;
  undefined4 local_8c;
  uint local_88;
  uint uStack_84;
  short *local_80;
  undefined4 local_7c;
  char local_78 [84];

  psVar3 = (short *)FUN_000ac274(param_1,param_2,0x2b,param_3,param_4,&local_90,&local_91);
  uVar15 = local_90;
  if (psVar3 == (short *)0x0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(*(int *)(param_4 + 8) + 1);
  if ((local_91 & 0x20) == 0) {
LAB_0006c14e:
    local_88 = local_90;
    uStack_84 = local_90;
    local_7c = 1;
    local_8c = 0;
    local_80 = psVar3;
    iVar4 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
    if ((iVar4 == 0) || (param_2[0x15] != 0)) {
      if (((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) && (param_2[0x4e] != 0)) {
        iVar4 = FUN_0008451a(param_1);
        if (*(int *)(iVar4 + 0x16c) == 2) {
          FUN_000204c8(2,"EAP-FAST: External certificate check succeeded - continue handshake");
          uVar5 = param_2[0x4e];
          param_2[0x4e] = 0;
          bVar2 = *(byte *)(param_1 + 0xe0);
LAB_0006c282:
          *(byte *)(param_1 + 0xe0) = bVar2 & 0xfb;
          return uVar5;
        }
        if (*(int *)(iVar4 + 0x16c) == 3) {
          FUN_000204c8(2,
                       "EAP-FAST: External certificate check failed - force authentication failure")
          ;
          uVar5 = 0;
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 0;
          bVar2 = *(byte *)(param_1 + 0xe0);
          goto LAB_0006c282;
        }
        pcVar8 = "EAP-FAST: Continuing to wait external server certificate validation";
        goto LAB_0006c0d6;
      }
      iVar4 = FUN_000ac5a0(param_1,param_2,0x2b,param_2[0xd],uVar1,&local_88,&local_8c);
      if (iVar4 < 0) {
        FUN_000204c8(2,"EAP-FAST: TLS processing failed");
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 0;
        return local_8c;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1d) < 0) {
        FUN_000204c8(2,"EAP-FAST: Waiting external server certificate validation");
        FUN_00020f5e(param_2[0x4e]);
        param_2[0x4e] = local_8c;
        return 0;
      }
      iVar6 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
      if (iVar6 != 0) {
        FUN_000204c8(2,"EAP-FAST: TLS done, proceed to Phase 2");
        if ((param_2[0x18] == 0) ||
           ((((int)(param_2[0x17] << 0x1e) < 0 &&
             (iVar6 = FUN_000af30a(*(undefined4 *)(param_1 + 0xa8),*param_2,local_78,0x50),
             -1 < iVar6)) &&
            ((pcVar8 = strstr(local_78,"ADH-"), pcVar8 == (char *)0x0 &&
             (pcVar8 = strstr(local_78,"anon"), pcVar8 == (char *)0x0)))))) {
          uVar5 = 0;
        }
        else {
          FUN_000204c8(2,"EAP-FAST: Using anonymous (unauthenticated) provisioning");
          uVar5 = 1;
        }
        param_2[0x19] = uVar5;
        param_2[0x15] = 0;
        if (param_2[0x19] == 0) {
          puVar7 = (undefined4 *)FUN_0006d2bc(*(undefined4 *)(param_1 + 0xa8),*param_2,0x28);
          if (puVar7 == (undefined4 *)0x0) {
            pcVar8 = "EAP-FAST: Failed to derive session_key_seed";
            goto LAB_0006c3a2;
          }
          FUN_000208a8(2,"EAP-FAST: session_key_seed (SKS = S-IMCK[0])",puVar7,0x28);
          param_2[0x4c] = 0;
          puVar12 = param_2 + 0x42;
          puVar10 = puVar7;
          do {
            puVar11 = puVar10 + 1;
            *puVar12 = *puVar10;
            puVar12 = puVar12 + 1;
            puVar10 = puVar11;
          } while (puVar11 != puVar7 + 10);
          free(puVar7);
        }
        else {
          free((void *)param_2[0x16]);
          iVar6 = FUN_0006d2bc(*(undefined4 *)(param_1 + 0xa8),*param_2,0x48);
          param_2[0x16] = iVar6;
          if (iVar6 == 0) {
            pcVar8 = "EAP-FAST: Failed to derive key block";
LAB_0006c3a2:
            FUN_000204c8(2,pcVar8);
            FUN_000204c8(2,"EAP-FAST: Could not derive keys");
            *(undefined4 *)(param_3 + 4) = 4;
            *(undefined4 *)(param_3 + 8) = 0;
            FUN_00020f5e(local_8c);
            return 0;
          }
          FUN_000208a8(2,"EAP-FAST: session_key_seed (SKS = S-IMCK[0])",iVar6,0x28);
          puVar10 = (undefined4 *)param_2[0x16];
          param_2[0x4c] = 0;
          puVar7 = puVar10;
          puVar12 = param_2 + 0x42;
          do {
            puVar11 = puVar7 + 1;
            *puVar12 = *puVar7;
            puVar7 = puVar11;
            puVar12 = puVar12 + 1;
          } while (puVar11 != puVar10 + 10);
          FUN_000208a8(2,"EAP-FAST: server_challenge",puVar11,0x10);
          FUN_000208a8(2,"EAP-FAST: client_challenge",param_2[0x16] + 0x38,0x10);
        }
      }
      if (iVar4 == 2) {
        FUN_00020f5e(param_2[0x4d]);
        param_2[0x4d] = local_8c;
        local_8c = 0;
        iVar4 = FUN_0006b2a8(param_1,param_2,param_3,uVar1,&local_88,&local_8c);
      }
    }
    else {
      iVar4 = FUN_0006b2a8(param_1,param_2,param_3,uVar1,&local_88,&local_8c);
      if (iVar4 < 0) {
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 0;
        goto LAB_0006c194;
      }
    }
    if (iVar4 != 1) {
      return local_8c;
    }
LAB_0006c194:
    FUN_00020f5e(local_8c);
    uVar5 = FUN_000ac1d4(uVar1,0x2b,param_2[0xd]);
    return uVar5;
  }
  uVar13 = local_91 & 7;
  FUN_000204c8(2,"EAP-FAST: Start (server ver=%d, own ver=%d)",uVar13,param_2[0xd]);
  if ((int)uVar13 < (int)param_2[0xd]) {
    param_2[0xd] = uVar13;
  }
  FUN_000204c8(2,"EAP-FAST: Using FAST version %d",param_2[0xd]);
  if (((uVar15 < 5) || (*psVar3 != 0x400)) ||
     (uVar13 = ((ushort)psVar3[1] & 0xff) << 8 | (uint)((ushort)psVar3[1] >> 8), uVar15 < uVar13 + 4
     )) {
    psVar14 = psVar3;
  }
  else {
    FUN_000204c8(2,"EAP-FAST: A-ID was in TLV (Start)");
    psVar14 = psVar3 + 2;
    uVar15 = uVar13;
  }
  FUN_000208cc(2,"EAP-FAST: A-ID",psVar14,uVar15);
  iVar4 = FUN_0006c834(param_2[0x3e],psVar14,uVar15,1);
  param_2[0x3f] = iVar4;
  if (iVar4 == 0) {
    uVar5 = FUN_0006c834(param_2[0x3e],psVar14,uVar15,2);
    param_2[0x3f] = uVar5;
  }
  if (param_2[0x3f] != 0) {
    FUN_000204c8(2,"EAP-FAST: PAC found for this A-ID (PAC-Type %d)",
                 *(undefined2 *)(param_2[0x3f] + 0x4c));
    FUN_000208cc(1,"EAP-FAST: A-ID-Info",*(undefined4 *)(param_2[0x3f] + 0x44),
                 *(undefined4 *)(param_2[0x3f] + 0x48));
  }
  iVar4 = param_2[0x3f];
  if (param_2[0x15] == 0) {
    if (iVar4 == 0) goto LAB_0006c1a8;
    uVar15 = *(uint *)(iVar4 + 0x28);
    __ptr = malloc(uVar15 + 4);
    if (__ptr == (undefined2 *)0x0) {
LAB_0006c0fe:
      FUN_000204c8(2,"EAP-FAST: Failed to add PAC-Opaque TLS extension");
      free(__ptr);
      return 0;
    }
    __src = *(void **)(iVar4 + 0x24);
    *__ptr = 0x200;
    __ptr[1] = (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
    memcpy(__ptr + 2,__src,uVar15);
    iVar4 = FUN_000af34a(*(undefined4 *)(param_1 + 0xa8),*param_2,0x23,__ptr,uVar15 + 4);
    if (iVar4 < 0) goto LAB_0006c0fe;
    free(__ptr);
LAB_0006c14a:
    local_90 = 0;
    goto LAB_0006c14e;
  }
  if (iVar4 == 0) {
LAB_0006c1a8:
    if (param_2[0x17] != 0) {
      FUN_000204c8(2,"EAP-FAST: No PAC found - starting provisioning");
      uVar15 = param_2[0x17] & 1;
      if (uVar15 != 0) {
        FUN_000204c8(2,"EAP-FAST: Enabling unauthenticated provisioning TLS cipher suites");
        local_78[0] = '\x04';
      }
      if ((int)(param_2[0x17] << 0x1e) < 0) {
        FUN_000204c8(2,"EAP-FAST: Enabling authenticated provisioning TLS cipher suites");
        builtin_strncpy(local_78 + uVar15,"\x05\x03\x06\x02\x01",5);
        uVar15 = uVar15 + 5;
      }
      uVar9 = *param_2;
      uVar5 = *(undefined4 *)(param_1 + 0xa8);
      local_78[uVar15] = '\0';
      iVar4 = FUN_000af202(uVar5,uVar9,local_78);
      if (iVar4 != 0) {
        pcVar8 = "EAP-FAST: Could not configure TLS cipher suites for provisioning";
        uVar5 = 3;
        goto LAB_0006c0d8;
      }
      iVar4 = FUN_000af34a(*(undefined4 *)(param_1 + 0xa8),*param_2,0x23,0,0);
      if (-1 < iVar4) {
        param_2[0x18] = 1;
        goto LAB_0006c14a;
      }
      goto LAB_0006c0d4;
    }
    pcVar8 = "EAP-FAST: No PAC found and provisioning disabled";
  }
  else {
    FUN_000204c8(2,"EAP-FAST: Trying to resume session - do not add PAC-Opaque to TLS ClientHello");
    iVar4 = FUN_000af34a(*(undefined4 *)(param_1 + 0xa8),*param_2,0x23,0,0);
    if (-1 < iVar4) goto LAB_0006c14a;
LAB_0006c0d4:
    pcVar8 = "EAP-FAST: Failed to remove PAC-Opaque TLS extension";
  }
LAB_0006c0d6:
  uVar5 = 2;
LAB_0006c0d8:
  FUN_000204c8(uVar5,pcVar8);
  return 0;
}
