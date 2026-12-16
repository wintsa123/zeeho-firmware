// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_0003feb4、FUN_000208a8、FUN_00047462、length，使用字符串 "WPA: Group Key Handshake started prior to com…"，并访问全局量 LAB_00040a9c，根据条件分支处理。
// 名称：FUN_00040a70
// 地址：0x40a70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00040a70(int param_1,undefined1 *param_2,int param_3,void *param_4,undefined4 *param_5,
                 ushort param_6)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  undefined *puVar21;
  undefined4 uVar22;
  byte *pbVar23;
  byte **ppbVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  uint local_120;
  undefined4 local_11c;
  undefined4 *puStack_118;
  undefined4 local_114;
  undefined4 *puStack_110;
  undefined4 local_10c;
  undefined4 *puStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 *local_fc;
  byte *local_f8 [7];
  uint local_dc;

  puVar26 = (undefined4 *)(uint)param_6;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x284) << 0x1f)) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                 "WPA: Group Key Handshake started prior to completion of 4-way handshake");
    goto LAB_00040a9c;
  }
  puStack_128 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_120 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar27 = &local_12c;
  local_104 = 0;
  local_12c = 0;
  uStack_100 = 0;
  local_11c = 0;
  local_114 = 0;
  local_10c = 0;
  puStack_118 = puStack_128;
  puStack_110 = puStack_128;
  puStack_108 = puStack_128;
  local_fc = puStack_128;
  iVar8 = FUN_0003feb4(*(undefined4 *)(param_1 + 0x3e4));
  uVar14 = (uint)(byte)param_2[5];
  uVar15 = (uint)(byte)param_2[4];
  uVar16 = (uint)(byte)param_2[3];
  puVar17 = (undefined4 *)(uint)(byte)param_2[2];
  puVar18 = (undefined4 *)(uint)(byte)param_2[1];
  puVar28 = puVar26;
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
               "WPA: RX message 1 of Group Key Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)"
               ,*param_2,puVar18,puVar17,uVar16,uVar15,uVar14,puVar26);
  bVar1 = *(byte *)(param_3 + 2);
  uVar19 = (uint)CONCAT11(*(undefined1 *)(param_3 + 1),bVar1);
  if ((*(int *)(param_1 + 0x474) == 2) || (*(int *)(param_1 + 0x474) == 8)) {
    FUN_000208a8(2,"RSN: msg 1/2 key data",param_4,param_5);
    iVar9 = FUN_00047462(param_4,param_5,local_f8);
    if (iVar9 < 0) goto LAB_00040b32;
    if (local_f8[6] == (byte *)0x0) {
      iVar9 = *(int *)(param_1 + 0x3e4);
      uVar11 = 3;
      pcVar12 = "WPA: No GTK IE in Group Key msg 1/2";
      param_5 = puVar18;
      puVar27 = puVar17;
    }
    else {
      if ((int)(uVar19 << 0x13) < 0) {
        puVar25 = (undefined4 *)(local_dc & 0xffff);
        if (puVar25 < (undefined4 *)0x2) {
          iVar9 = *(int *)(param_1 + 0x3e4);
          pcVar12 = "RSN: Invalid GTK KDE length (%u) in Group Key msg 1/2";
          puVar27 = puVar17;
        }
        else {
          puVar25 = (undefined4 *)((int)puVar25 - 2U & 0xffff);
          if (puVar25 < (undefined4 *)0x21) {
            local_fc = puVar25;
            iVar9 = FUN_00040190(param_1 + 0x3e4,*(undefined4 *)(param_1 + 0x47c),puVar25,puVar25,
                                 &uStack_124,puVar27);
            if (iVar9 != 0) goto LAB_00040b32;
            FUN_000208a8(2,"RSN: received GTK in group key handshake",local_f8[6],(int)puVar25 + 2);
            local_120 = *local_f8[6] & 3;
            puStack_128 = (undefined4 *)FUN_00040120(param_1,(*local_f8[6] & 7) >> 2);
            memcpy(&local_11c,local_f8[6] + 2,(size_t)puVar25);
            iVar10 = FUN_000401fc(param_1,local_f8);
            iVar9 = 0;
            if (iVar10 < 0) {
              FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                           "RSN: Failed to configure IGTK");
            }
            goto LAB_00040bfe;
          }
          iVar9 = *(int *)(param_1 + 0x3e4);
          pcVar12 = "RSN: Too long GTK in GTK KDE (len=%u)";
          puVar27 = puVar17;
        }
LAB_00040b70:
        uVar11 = 3;
LAB_00040b72:
        FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar11,pcVar12,puVar25,puVar18,puVar27,uVar16,uVar15
                     ,uVar14,puVar28);
        goto LAB_00040b32;
      }
      iVar9 = *(int *)(param_1 + 0x3e4);
      pcVar12 = "WPA: GTK IE in unencrypted key data";
      puVar27 = puVar17;
LAB_00040b48:
      uVar11 = 4;
      param_5 = puVar18;
    }
LAB_00040b54:
    FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar11,pcVar12,iVar9,param_5,puVar27,uVar16,uVar15,
                 uVar14,puVar28);
LAB_00040b32:
    iVar9 = -1;
  }
  else {
    puVar13 = (undefined4 *)
              (uint)CONCAT11(*(undefined1 *)(param_3 + 3),*(undefined1 *)(param_3 + 4));
    puVar25 = param_5;
    if (puVar26 == (undefined4 *)0x2) {
      if (param_5 < (undefined4 *)0x8) {
        iVar9 = *(int *)(param_1 + 0x3e4);
        pcVar12 = "WPA: Too short maxkeylen (%lu)";
        puVar27 = puVar17;
        goto LAB_00040b70;
      }
      puVar25 = param_5 + -2;
    }
    if (puVar25 < puVar13) goto LAB_00040b32;
    puVar18 = &uStack_124;
    iVar9 = FUN_00040190(param_1 + 0x3e4,*(undefined4 *)(param_1 + 0x47c),puVar13,puVar25,puVar18,
                         puVar27);
    if (iVar9 != 0) goto LAB_00040b32;
    local_120 = (uVar19 & 0x3f) >> 4;
    local_fc = puVar13;
    if (puVar26 != (undefined4 *)0x1) {
      if (puVar26 != (undefined4 *)0x2) goto LAB_00040ef6;
      if (((uint)puVar25 & 7) != 0) {
        iVar9 = *(int *)(param_1 + 0x3e4);
        pcVar12 = "WPA: Unsupported AES-WRAP len %lu";
        goto LAB_00040e1c;
      }
      if (puVar25 < (undefined4 *)0x21) {
        puVar18 = &local_11c;
        iVar9 = FUN_000b0a14(param_1 + 100,*(undefined4 *)(param_1 + 0x148),(uint)puVar25 >> 3,
                             param_4,puVar18);
        if (iVar9 != 0) {
          iVar9 = *(int *)(param_1 + 0x3e4);
          pcVar12 = "WPA: AES unwrap failed - could not decrypt GTK";
          goto LAB_00040b48;
        }
        goto LAB_00040e92;
      }
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                   "WPA: AES-WRAP key data too long (keydatalen=%lu maxkeylen=%lu)",param_5,puVar25,
                   puVar27,uVar16,uVar15,uVar14,puVar28);
      goto LAB_00040b32;
    }
    if (*(int *)(param_1 + 0x148) != 0x10) {
LAB_00040ef6:
      iVar9 = *(int *)(param_1 + 0x3e4);
      pcVar12 = "WPA: Unsupported key_info type %d";
      puVar25 = puVar26;
LAB_00040e1c:
      uVar11 = 4;
      goto LAB_00040b72;
    }
    if ((undefined4 *)0x20 < param_5) {
      iVar9 = *(int *)(param_1 + 0x3e4);
      pcVar12 = "WPA: RC4 key data too long (%lu)";
      puVar25 = param_5;
      goto LAB_00040e1c;
    }
    ppbVar24 = local_f8;
    puVar18 = (undefined4 *)(param_3 + 0x2d);
    do {
      puVar17 = puVar18 + 2;
      pbVar23 = (byte *)puVar18[1];
      *ppbVar24 = (byte *)*puVar18;
      ppbVar24[1] = pbVar23;
      ppbVar24 = ppbVar24 + 2;
      puVar18 = puVar17;
    } while (puVar17 != (undefined4 *)(param_3 + 0x3d));
    ppbVar24 = local_f8 + 4;
    puVar18 = (undefined4 *)(param_1 + 100);
    do {
      puVar17 = puVar18 + 2;
      pbVar23 = (byte *)puVar18[1];
      *ppbVar24 = (byte *)*puVar18;
      ppbVar24[1] = pbVar23;
      ppbVar24 = ppbVar24 + 2;
      puVar18 = puVar17;
    } while (puVar17 != (undefined4 *)(param_1 + 0x74));
    memcpy(&local_11c,param_4,(size_t)param_5);
    iVar9 = FUN_000b06d8(local_f8,0x20,0x100,&local_11c,param_5);
    if (iVar9 != 0) {
      FUN_000202ce(local_f8,0x20);
      iVar9 = *(int *)(param_1 + 0x3e4);
      pcVar12 = "WPA: RC4 failed";
      uVar11 = 5;
      goto LAB_00040b54;
    }
    FUN_000202ce(local_f8,0x20);
LAB_00040e92:
    puStack_128 = (undefined4 *)FUN_00040120(param_1,(uVar19 & 0x7f) >> 6);
    iVar9 = 0;
  }
LAB_00040bfe:
  FUN_0003feae(*(undefined4 *)(param_1 + 0x3e4),8);
  if (iVar9 == 0) {
    puVar21 = (undefined *)(param_3 + 0x3d);
    if (((*(int *)(param_1 + 0x434) != 0) &&
        (iVar9 = FUN_00046758(*(undefined4 *)(param_1 + 0x47c)), iVar9 == 6)) &&
       (iVar9 = FUN_00040148(param_1,puVar21), iVar9 != 0)) {
      puVar21 = &DAT_00103c91;
    }
    iVar9 = FUN_00040640(param_1,&local_12c,puVar21);
    if (iVar9 == 0) {
      iVar9 = FUN_000450c4(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x40));
      iVar10 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xc])
                         (**(undefined4 **)(param_1 + 0x3e4),3,0,iVar9 + 0x4fU & 0xffff,&local_130,
                          local_f8);
      if (iVar10 != 0) {
        iVar20 = *(int *)(param_1 + 0x474);
        if (iVar20 != 2) {
          if (iVar20 == 8) {
            iVar20 = 2;
          }
          else {
            iVar20 = 0xfe;
          }
        }
        *local_f8[0] = (byte)iVar20;
        param_6 = param_6 | bVar1 & 0x30;
        if (iVar9 == 0) {
          param_6 = param_6 | 0x1200;
        }
        else {
          param_6 = param_6 | 0x300;
        }
        local_f8[0][2] = (byte)param_6;
        local_f8[0][1] = (byte)(param_6 >> 8);
        if ((*(int *)(param_1 + 0x474) == 2) || (*(int *)(param_1 + 0x474) == 8)) {
          local_f8[0][3] = 0;
          local_f8[0][4] = 0;
        }
        else {
          *(undefined2 *)(local_f8[0] + 3) = *(undefined2 *)(param_3 + 3);
        }
        *(undefined4 *)(local_f8[0] + 5) = *(undefined4 *)(param_3 + 5);
        pbVar23 = local_f8[0] + 0x4d;
        *(undefined4 *)(local_f8[0] + 9) = *(undefined4 *)(param_3 + 9);
        pbVar23[iVar9] = 0;
        pbVar23[iVar9 + 1] = 0;
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"WPA: Sending EAPOL-Key 2/2");
        iVar9 = FUN_000408d4(param_1,param_1 + 0x44,puVar26,param_1 + 0x45c,0x888e,iVar10,local_130,
                             pbVar23);
        if (-1 < iVar9) {
          FUN_000202ce(&local_12c,0x34);
          if (iVar8 == 9) {
            uVar2 = *(undefined1 *)(param_1 + 0x45c);
            uVar22 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
            uVar3 = *(undefined1 *)(param_1 + 0x45d);
            uVar4 = *(undefined1 *)(param_1 + 0x45e);
            uVar5 = *(undefined1 *)(param_1 + 0x45f);
            uVar6 = *(undefined1 *)(param_1 + 0x460);
            uVar7 = *(undefined1 *)(param_1 + 0x461);
            uVar11 = FUN_00045b44(*(undefined4 *)(param_1 + 0x47c));
            FUN_00020a34(uVar22,3,
                         "WPA: Group rekeying completed with %02x:%02x:%02x:%02x:%02x:%02x [GTK=%s]"
                         ,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar11);
            (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xb])(**(undefined4 **)(param_1 + 0x3e4));
            FUN_0003feae(*(undefined4 *)(param_1 + 0x3e4),9);
          }
          else {
            FUN_000407b8(param_1,param_1 + 0x45c,uVar19 & 0x200);
          }
          FUN_0003fe74(param_1);
          return;
        }
      }
    }
  }
LAB_00040a9c:
  FUN_000202ce(&local_12c,0x34);
  FUN_0003feba(*(undefined4 *)(param_1 + 0x3e4),1);
  return;
}
