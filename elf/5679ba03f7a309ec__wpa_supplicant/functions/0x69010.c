// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000ac774、FUN_000ac724、FUN_000ac458、FUN_00020f40，使用字符串 "EAP-TTLS: received %lu bytes encrypted data f…"，并访问全局量 LAB_000690f4，根据条件分支处理。
// 名称：FUN_00069010
// 地址：0x69010
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00069010(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r3;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  size_t sVar15;
  uint uVar16;
  uint local_5c;
  int local_50;
  int local_4c;
  uint *local_48;
  void *pvStack_44;
  size_t local_40;
  int local_3c;

  puVar14 = (uint *)0x0;
  pvVar4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  sVar15 = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_48 = (uint *)0x0;
  if (param_5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(param_5 + 4);
  }
  pvStack_44 = pvVar4;
  local_40 = sVar15;
  local_3c = iVar2;
  FUN_000204c8(2,"EAP-TTLS: received %lu bytes encrypted data for Phase 2",uVar6);
  if (param_2[0x28] == 0) {
    if ((param_5 == 0) || (*(int *)(param_5 + 4) == 0)) {
      if (param_2[0x11] == 0) {
        if ((param_5 == 0) || (*(int *)(param_5 + 4) == 0)) {
          iVar2 = FUN_000ac774(param_1,param_2,0x15,param_2[0xd],param_4,0,param_6);
          return iVar2;
        }
        goto LAB_000690f4;
      }
    }
    else {
LAB_000690f4:
      iVar10 = FUN_000ac724(param_1,param_2,param_5,&local_50);
      if (iVar10 != 0) goto LAB_000691b2;
      if (*(int *)(local_50 + 4) != 0) {
        if (((param_2[0xc] != 0) && (*(int *)(local_50 + 4) == 1)) &&
           (**(char **)(local_50 + 8) == '\0')) {
          FUN_000204c8(2,"EAP-TTLS: ACKing EAP-TLS Commitment Message");
          FUN_000ac458(param_2);
          FUN_00020f40(local_50);
          return 1;
        }
        goto LAB_00069136;
      }
      FUN_00020f40();
    }
    param_2[0x11] = 0;
    if ((param_2[0x24] != 0) &&
       (iVar2 = FUN_000aef6c(*(undefined4 *)(param_1 + 0xa8),*param_2), iVar2 != 0)) {
      FUN_000204c8(2,"EAP-TTLS: Session resumption - skip phase 2");
      uVar6 = FUN_000ac1d4(param_4,0x15,param_2[0xd]);
      *param_6 = uVar6;
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 2;
      param_2[0x10] = 1;
      return 0;
    }
LAB_00069068:
    iVar2 = FUN_00068e8c(param_1,param_2,param_3,param_4,param_6);
    return iVar2;
  }
  FUN_000204c8(2,"EAP-TTLS: Pending Phase 2 request - skip decryption and use old data");
  FUN_000ac38c(param_2);
  local_50 = param_2[0x28];
  param_2[0x28] = 0;
  if (*(int *)(local_50 + 4) == 0) {
    FUN_00020f5e();
    goto LAB_00069068;
  }
LAB_00069136:
  param_2[0x11] = 0;
  uVar11 = *(uint *)(local_50 + 4);
  puVar12 = *(uint **)(local_50 + 8);
  FUN_00020888(2,"EAP-TTLS: Decrypted Phase 2 AVPs",puVar12,uVar11);
  if (uVar11 < 8) {
    pcVar5 = "EAP-TTLS: Too short Phase 2 AVP frame len=%lu expected %lu or more - dropped";
    uVar9 = uVar11;
    local_5c = 8;
LAB_00069158:
    FUN_000204c8(4,pcVar5,uVar9,local_5c);
  }
  else {
    local_48 = puVar14;
    pvStack_44 = pvVar4;
    local_40 = sVar15;
    local_3c = iVar2;
    do {
      uVar7 = puVar12[1];
      uVar9 = *puVar12;
      uVar13 = uVar7 >> 8 & 0xff;
      uVar1 = uVar7 >> 0x10 & 0xff;
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
      uVar8 = uVar13 << 0x10 | uVar1 << 8 | uVar7 >> 0x18;
      uVar16 = uVar8;
      FUN_000204c8(2,"EAP-TTLS: AVP: code=%d flags=0x%02x length=%d",uVar9,uVar7 & 0xff,uVar8);
      if (uVar11 < uVar8) {
        pcVar5 = "EAP-TTLS: AVP overflow (len=%d, left=%lu) - dropped";
        uVar9 = uVar8;
        local_5c = uVar11;
        goto LAB_00069158;
      }
      uVar6 = 0xfffff8;
      if ((uVar13 == 0 && uVar1 == 0) && (uVar7 >> 0x18 & 0xfffff8) == 0) {
        pcVar5 = "EAP-TTLS: Invalid AVP length %d";
        uVar13 = uVar8;
LAB_000691a8:
        FUN_000204c8(4,pcVar5,uVar13,uVar6,uVar16);
        goto LAB_000691ae;
      }
      uVar13 = uVar8 - 8;
      if ((int)(uVar7 << 0x18) < 0) {
        if (uVar13 < 4) {
          pcVar5 = "EAP-TTLS: Vendor AVP underflow";
          goto LAB_0006921e;
        }
        uVar13 = puVar12[2];
        puVar14 = puVar12 + 3;
        local_5c = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
        FUN_000204c8(2,"EAP-TTLS: AVP vendor_id %d",local_5c,local_5c,uVar16);
        uVar13 = uVar8 - 0xc;
      }
      else {
        puVar14 = puVar12 + 2;
        local_5c = 0;
      }
      FUN_00020888(2,"EAP-TTLS: AVP data",puVar14,uVar13);
      if (local_5c == 0) {
        if (uVar9 == 0x4f) {
          FUN_000204c8(2,"EAP-TTLS: AVP - EAP Message");
          if (pvStack_44 == (void *)0x0) {
            pvStack_44 = (void *)FUN_00025314(puVar14,uVar13);
            if (pvStack_44 == (void *)0x0) {
LAB_00069212:
              pcVar5 = "EAP-TTLS: Failed to allocate memory for Phase 2 EAP data";
              goto LAB_0006921e;
            }
            local_40 = uVar13;
          }
          else {
            pvVar4 = realloc(pvStack_44,local_40 + uVar13);
            if (pvVar4 == (void *)0x0) goto LAB_00069212;
            memcpy((void *)(local_40 + (int)pvVar4),puVar14,uVar13);
            local_40 = local_40 + uVar13;
            pvStack_44 = pvVar4;
          }
        }
        else {
          if (uVar9 != 0x12) goto LAB_0006936a;
          FUN_000208cc(2,"EAP-TTLS: AVP - Reply-Message",puVar14,uVar13);
        }
      }
      else if (local_5c == 0x137) {
        if (uVar9 == 0x1a) {
          FUN_000208cc(2,"EAP-TTLS: MS-CHAP2-Success",puVar14,uVar13);
          if (uVar13 != 0x2b) {
            pcVar5 = "EAP-TTLS: Unexpected MS-CHAP2-Success length (len=%lu, expected 43)";
            uVar6 = extraout_r3;
            goto LAB_000691a8;
          }
          local_48 = puVar14;
        }
        else {
          if (uVar9 != 2) goto LAB_0006936a;
          FUN_000208cc(2,"EAP-TTLS: MS-CHAP-Error",puVar14,uVar13);
          local_3c = 1;
        }
      }
      else {
LAB_0006936a:
        if ((uVar7 & 0x40) != 0) {
          pcVar5 = "EAP-TTLS: Unsupported mandatory AVP code %d vendor_id %d - dropped";
          goto LAB_00069158;
        }
        FUN_000204c8(2,"EAP-TTLS: Ignoring unsupported AVP code %d vendor_id %d",uVar9,local_5c,
                     uVar16);
      }
      iVar2 = local_50;
      uVar8 = (-uVar8 & 3) + uVar8;
      puVar12 = (uint *)((int)puVar12 + uVar8);
    } while ((uVar8 <= uVar11) && (uVar11 = uVar11 - uVar8, uVar11 != 0));
    local_4c = 0;
    iVar3 = FUN_0008451a(param_1);
    if (param_2[0x2b] == 0) {
      uVar11 = param_2[0x13];
      if (uVar11 != 1) {
        if (uVar11 < 2) goto LAB_00069442;
        if (uVar11 - 2 < 3) {
          if (pvStack_44 == (void *)0x0) {
            pcVar5 = "EAP-TTLS: Phase 2 received unexpected tunneled data (no EAP)";
          }
          else {
            if (param_2[0x2a] != 0) {
              FUN_000204c8(2,"EAP-TTLS: Start TNC after completed non-EAP method");
              param_2[0x2b] = 1;
              goto LAB_00069442;
            }
            pcVar5 = "EAP-TTLS: Phase 2 received EAP after non-EAP, but not ready for TNC";
          }
          uVar6 = 3;
          goto LAB_00069220;
        }
        goto LAB_00069298;
      }
      if (local_3c != 0) {
        FUN_000204c8(2,"EAP-TTLS/MSCHAPV2: Received MS-CHAP-Error - failed");
        *(undefined4 *)(param_3 + 4) = 4;
        *(undefined4 *)(param_3 + 8) = 0;
LAB_00069396:
        if ((pvStack_44 != (void *)0x0) && (param_2[0x10] != 0)) {
LAB_000693b4:
          *(undefined4 *)(param_3 + 4) = 3;
          param_2[0x2a] = 1;
          FUN_000204c8(2,"EAP-TTLS: Start TNC after completed non-EAP method");
          param_2[0x2b] = 1;
          iVar10 = FUN_00068f60(param_1,param_2,param_3,&local_48,&local_4c);
          if (-1 < iVar10) goto LAB_00069298;
        }
        iVar10 = 1;
        goto LAB_000691b2;
      }
      if (local_48 == (uint *)0x0) {
        if ((param_2[0x10] != 0) && (pvStack_44 != (void *)0x0)) goto LAB_000693b4;
        pcVar5 = "EAP-TTLS: no MS-CHAP2-Success AVP received for Phase2 MSCHAPV2";
      }
      else {
        uVar9 = (uint)(byte)*local_48;
        local_5c = (uint)*(byte *)(param_2 + 0x22);
        if (uVar9 != local_5c) {
          pcVar5 =
          "EAP-TTLS: Ident mismatch for Phase 2 MSCHAPV2 (received Ident 0x%02x, expected 0x%02x)";
          goto LAB_00069158;
        }
        if ((param_2[0x1d] != 0) &&
           (iVar10 = FUN_0006a5d8(param_2 + 0x18,(byte *)((int)local_48 + 1),0x2a), iVar10 == 0)) {
          FUN_000204c8(3,"EAP-TTLS: Phase 2 MSCHAPV2 authentication succeeded");
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 2;
          param_2[0x10] = 1;
          goto LAB_00069396;
        }
        pcVar5 = "EAP-TTLS: Invalid authenticator response in Phase 2 MSCHAPV2 success request";
      }
LAB_0006921e:
      uVar6 = 4;
LAB_00069220:
      FUN_000204c8(uVar6,pcVar5);
    }
    else {
LAB_00069442:
      iVar10 = FUN_00068f60(param_1,param_2,param_3,&local_48,&local_4c);
      if (-1 < iVar10) {
LAB_00069298:
        if (local_4c == 0) {
          if ((((*(int *)(iVar3 + 0x124) != 0) || (*(int *)(iVar3 + 0x128) != 0)) ||
              (*(int *)(iVar3 + 0x13c) != 0)) ||
             ((*(int *)(iVar3 + 0x130) != 0 || (iVar10 = 0, *(int *)(iVar3 + 0x138) != 0)))) {
            iVar10 = 0;
            FUN_00020f5e(param_2[0x28]);
            uVar6 = FUN_00020fc0(iVar2);
            param_2[0x28] = uVar6;
          }
        }
        else {
          iVar10 = FUN_00068758(param_1,param_2,local_4c,param_4,param_6);
          iVar10 = iVar10 >> 0x1f;
        }
        goto LAB_000691b2;
      }
    }
  }
LAB_000691ae:
  iVar10 = -1;
LAB_000691b2:
  FUN_00020f5e(local_50);
  free(pvStack_44);
  if (iVar10 < 0) {
    *(undefined4 *)(param_3 + 4) = 4;
    *(undefined4 *)(param_3 + 8) = 0;
    return iVar10;
  }
  return iVar10;
}
