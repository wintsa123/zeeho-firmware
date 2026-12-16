// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000450c4、FUN_00020a34、Key、FUN_00020888、FUN_00025314，使用字符串 "WPA: EAPOL frame too short to be a WPA EAPOL-…"，并访问全局量 LAB_000421da，根据条件分支处理。
// 名称：FUN_00042148
// 地址：0x42148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00042148(undefined4 *param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  void *pvVar12;
  undefined1 uVar13;
  uint __size;
  char *pcVar14;
  undefined *puVar15;
  char *pcVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined4 *puVar28;
  undefined4 *puVar27;
  undefined4 uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  undefined4 uVar33;
  uint uVar34;
  undefined4 uVar35;
  void *pvVar36;
  char *pcVar37;
  size_t sVar38;
  char *pcVar39;
  int *piVar40;
  char *pcVar41;
  int local_138 [2];
  undefined1 auStack_130 [24];
  int local_118 [61];

  iVar9 = param_1[0x10];
  *(byte *)((int)param_1 + 0x60a) = *(byte *)((int)param_1 + 0x60a) & 0xfe;
  if ((iVar9 == 0) && (param_1[0xf0] != 0)) {
    iVar9 = *(int *)(param_1[0xf0] + 0x54);
  }
  iVar9 = FUN_000450c4(param_1[0x120],iVar9);
  if (param_4 < iVar9 + 0x53U) {
    FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                 "WPA: EAPOL frame too short to be a WPA EAPOL-Key (len %lu, expecting at least %lu)"
                 ,param_4,iVar9 + 0x53U);
    return 0;
  }
  uVar34 = (*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8);
  uVar18 = uVar34 + 4;
  uVar19 = (uint)(byte)param_3[1];
  uVar32 = uVar34;
  FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,"IEEE 802.1X RX: version=%d type=%d length=%lu",
               *param_3,uVar19,uVar34);
  if (param_3[1] == '\x03') {
    FUN_00020888(1,"WPA: RX EAPOL-Key",param_3,param_4);
    if ((uVar34 <= param_4 - 4) && (iVar9 + 0x4fU <= uVar34)) {
      if (uVar18 < param_4) {
        FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                     "WPA: ignoring %lu bytes after the IEEE 802.1X data",param_4 - uVar18,uVar19,
                     uVar32);
      }
      iVar30 = FUN_00025314(param_3,uVar18);
      if (iVar30 != 0) {
        cVar1 = *(char *)(iVar30 + 4);
        if ((cVar1 != -2) && (cVar1 != '\x02')) {
          FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                       "WPA: EAPOL-Key type (%d) unknown, discarded",cVar1,uVar19,uVar32);
          uVar29 = 0;
          goto LAB_000421da;
        }
        pvVar36 = (void *)(iVar30 + 0x51);
        bVar2 = *(byte *)(iVar30 + 6);
        pcVar37 = " Request";
        bVar3 = *(byte *)((int)pvVar36 + iVar9 + 1);
        __size = (uint)CONCAT11(*(undefined1 *)((int)pvVar36 + iVar9),bVar3);
        bVar4 = *(byte *)(iVar30 + 5);
        uVar31 = (uint)CONCAT11(bVar4,bVar2);
        FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,"  EAPOL-Key type=%d",cVar1,uVar19,uVar32)
        ;
        pcVar10 = " MIC";
        pcVar16 = "2/2 Group";
        if ((bVar2 & 8) != 0) {
          pcVar16 = "2/4 Pairwise";
        }
        pcVar14 = " Install";
        pcVar39 = " Secure";
        pcVar20 = "";
        pcVar41 = " Error";
        if ((bVar2 & 0x40) == 0) {
          pcVar14 = "";
        }
        puVar15 = &DAT_00102e2d;
        if ((bVar2 & 0x80) == 0) {
          puVar15 = &DAT_00157976;
        }
        if ((bVar4 & 1) == 0) {
          pcVar10 = "";
        }
        if ((bVar4 & 2) == 0) {
          pcVar39 = "";
        }
        if ((bVar4 & 4) == 0) {
          pcVar41 = "";
        }
        if ((bVar4 & 8) == 0) {
          pcVar37 = "";
        }
        if ((bVar4 & 0x10) != 0) {
          pcVar20 = " Encr";
        }
        FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                     "  key_info 0x%x (ver=%d keyidx=%d rsvd=%d %s%s%s%s%s%s%s%s)",uVar31,uVar31 & 7
                     ,(uVar31 & 0x3f) >> 4,bVar4 >> 5,pcVar16 + 4,pcVar14,puVar15,pcVar10,pcVar39,
                     pcVar41,pcVar37,pcVar20);
        FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,"  key_length=%u key_data_length=%u",
                     CONCAT11(*(undefined1 *)(iVar30 + 7),*(undefined1 *)(iVar30 + 8)),__size);
        puVar21 = (undefined4 *)(iVar30 + 9);
        FUN_00020888(2,"  replay_counter",puVar21,8);
        puVar22 = (undefined4 *)(iVar30 + 0x11);
        FUN_00020888(2,"  key_nonce",puVar22,0x20);
        FUN_00020888(2,"  key_iv",(int *)(iVar30 + 0x31),0x10);
        FUN_00020888(2,"  key_rsc",iVar30 + 0x41,8);
        FUN_00020888(2,"  key_id (reserved)",iVar30 + 0x49,8);
        FUN_00020888(2,"  key_mic",pvVar36,iVar9);
        uVar34 = uVar34 - (iVar9 + 0x4fU);
        if (uVar34 < __size) {
          FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),3,
                       "WPA: Invalid EAPOL-Key frame - key_data overflow (%u > %u)",__size,uVar34);
          goto LAB_000423a0;
        }
        FUN_00083d72(param_1[0xee],0);
        bVar2 = *(byte *)(iVar30 + 5);
        bVar4 = *(byte *)(iVar30 + 6);
        uVar32 = bVar4 & 7;
        if ((uVar32 - 1 < 3) || (iVar7 = FUN_00045110(param_1[0x120]), iVar7 != 0)) {
          iVar7 = FUN_00045110(param_1[0x120]);
          if ((iVar7 != 0) && ((bVar4 & 7) != 0)) {
            iVar9 = param_1[0xf9];
            pcVar16 = "RSN: Unsupported EAPOL-Key descriptor version %d (expected AKM defined = 0)";
            goto LAB_000423d4;
          }
          if ((param_1[0x120] & 0x1300860) != 0) {
            if ((uVar32 == 3) || (iVar7 = FUN_00045110(), iVar7 != 0)) goto LAB_000424f6;
            iVar9 = param_1[0xf9];
            pcVar16 = "FT: AP did not use AES-128-CMAC";
            goto LAB_00042410;
          }
          if ((param_1[0x120] & 0x158d80) == 0) {
            if (((param_1[0x11e] == 0x10) && (iVar7 = FUN_00045110(), iVar7 == 0)) && (uVar32 != 2))
            {
              FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),3,
                           "WPA: CCMP is used, but EAPOL-Key descriptor version (%d) is not 2",
                           uVar32);
              if ((param_1[0x11f] == 0x10) || ((bVar4 & 8) != 0)) {
                if (uVar32 != 3) goto LAB_000423a0;
                iVar7 = param_1[0xf9];
                pcVar16 =
                "WPA: Interoperability workaround: allow incorrect (should have been HMAC-SHA1), but stronger (is AES-128-CMAC), descriptor version to be used"
                ;
              }
              else {
                iVar7 = param_1[0xf9];
                pcVar16 =
                "WPA: Backwards compatibility: allow invalid version for non-CCMP group keys";
              }
              FUN_00020a34(*(undefined4 *)(iVar7 + 4),3,pcVar16);
            }
            else if (((param_1[0x11e] == 0x40) && (iVar7 = FUN_00045110(param_1[0x120]), iVar7 == 0)
                     ) && (uVar32 != 2)) {
              iVar9 = param_1[0xf9];
              pcVar16 = "WPA: GCMP is used, but EAPOL-Key descriptor version (%d) is not 2";
              goto LAB_000423d4;
            }
          }
          else if ((uVar32 != 3) && (iVar7 = FUN_00045110(), iVar7 == 0)) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: AP did not use the negotiated AES-128-CMAC";
            goto LAB_00042410;
          }
LAB_000424f6:
          if ((param_1[0xb5] != 0) && (iVar7 = memcmp(puVar21,param_1 + 0xb3,8), iVar7 < 1)) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: EAPOL-Key Replay Counter did not increase - dropping packet";
            goto LAB_00042512;
          }
          if ((bVar2 & 0x20) != 0) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: Unsupported SMK bit in key_info";
LAB_00042410:
            uVar29 = 3;
LAB_00042412:
            FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar29,pcVar16);
            goto LAB_000423a0;
          }
          if ((bVar4 & 0x80) == 0) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: No Ack bit in key_info";
            goto LAB_00042410;
          }
          if ((bVar2 & 8) != 0) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: EAPOL-Key with Request bit - dropped";
            goto LAB_00042410;
          }
          bVar5 = bVar2 & 1;
          if ((bVar2 & 1) != 0) {
            sVar8 = FUN_000450c4(param_1[0x120],param_1[0x10]);
            memcpy(local_118 + 8,pvVar36,sVar8);
            if (param_1[0xa0] != 0) {
              puVar27 = param_1 + 0x58;
              memset(pvVar36,CONCAT11(bVar2,bVar4) & 0x800,sVar8);
              iVar7 = FUN_00045168(puVar27,param_1[0x98],param_1[0x120],uVar32,iVar30,uVar18,pvVar36
                                  );
              if ((iVar7 < 0) || (iVar7 = FUN_000252fa(local_118 + 8,pvVar36,sVar8), iVar7 != 0)) {
                FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),4,
                             "WPA: Invalid EAPOL-Key MIC when using TPTK - ignoring TPTK");
                goto LAB_000425ce;
              }
              param_1[0xa0] = 0;
              param_1[0x9f] = 1;
              memcpy(param_1 + 0x11,puVar27,0x11c);
              memset(puVar27,0,0x11c);
              param_1[0xb2] = 1;
LAB_00042644:
              param_1[0xb3] = *puVar21;
              param_1[0xb4] = *(undefined4 *)(iVar30 + 0xd);
              param_1[0xb5] = 1;
              goto LAB_0004265a;
            }
LAB_000425ce:
            if (param_1[0x9f] == 0) {
              iVar9 = param_1[0xf9];
              pcVar16 = "WPA: Could not verify EAPOL-Key MIC - dropping packet";
            }
            else {
              memset(pvVar36,0,sVar8);
              iVar7 = FUN_00045168(param_1 + 0x11,param_1[0x51],param_1[0x120],uVar32,iVar30,uVar18,
                                   pvVar36);
              if ((-1 < iVar7) && (iVar7 = FUN_000252fa(local_118 + 8,pvVar36,sVar8), iVar7 == 0))
              goto LAB_00042644;
              iVar9 = param_1[0xf9];
              pcVar16 = "WPA: Invalid EAPOL-Key MIC - dropping packet";
            }
            goto LAB_00042512;
          }
LAB_0004265a:
          iVar7 = iVar30 + 4;
          pvVar36 = (void *)((int)pvVar36 + iVar9 + 2);
          if ((((param_1[0x11d] != 2) && (param_1[0x11d] != 8)) || ((bVar2 & 0x10) == 0)) ||
             (iVar9 == 0)) {
LAB_00042730:
            if ((bVar4 & 8) == 0) {
              if (iVar9 == 0) {
                bVar5 = bVar2 & 0x10;
              }
              if (bVar5 != 0) {
                FUN_00040a70(param_1,param_2,iVar7,pvVar36,__size,uVar32);
                goto LAB_0004285a;
              }
              iVar9 = param_1[0xf9];
              pcVar16 = "WPA: EAPOL-Key (Group) without Mic/Encr bit - dropped";
LAB_00042870:
              uVar29 = 4;
LAB_00042afe:
              FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar29,pcVar16);
            }
            else {
              if ((bVar4 & 0x30) != 0) {
                iVar9 = param_1[0xf9];
                pcVar16 = "WPA: Ignored EAPOL-Key (Pairwise) with non-zero key index";
                goto LAB_00042512;
              }
              if ((bVar2 & 0x11) != 0) {
                FUN_000413bc(param_1,iVar7,uVar32,pvVar36,__size);
                goto LAB_0004285a;
              }
              iVar9 = (*(code *)((undefined4 *)param_1[0xf9])[7])(*(undefined4 *)param_1[0xf9]);
              if (iVar9 == 0) {
                iVar9 = param_1[0xf9];
                pcVar16 = "WPA: No SSID info found (msg 1 of 4)";
                goto LAB_00042870;
              }
              if ((((int)((uint)*(byte *)(param_1 + 0x10b) << 0x1f) < 0) && (param_1[0x111] == 0))
                 && (iVar9 = FUN_0003feb4(param_1[0xf9]), iVar9 == 9)) {
                FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),3,
                             "WPA: PTK0 rekey not allowed, reconnecting");
                (*(code *)((undefined4 *)param_1[0xf9])[5])(*(undefined4 *)param_1[0xf9]);
                goto LAB_0004285a;
              }
              FUN_0003feae(param_1[0xf9],7);
              uVar34 = (uint)(byte)param_2[5];
              uVar31 = (uint)(byte)param_2[4];
              uVar24 = (uint)(byte)param_2[3];
              uVar25 = (uint)(byte)param_2[2];
              uVar19 = uVar32;
              FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                           "WPA: RX message 1 of 4-Way Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)"
                           ,*param_2,param_2[1],uVar25,uVar24,uVar31,uVar34,uVar32);
              memset(local_118 + 8,0,0xd0);
              if ((param_1[0x11d] == 2) || (param_1[0x11d] == 8)) {
                FUN_00020888(2,"RSN: msg 1/4 key data",pvVar36,__size);
                iVar9 = FUN_00047462(pvVar36,__size,local_118 + 8);
                if (-1 < iVar9) {
                  if (local_118[0xc] != 0) {
                    FUN_00020888(2,"RSN: PMKID from Authenticator",local_118[0xc],0x10);
                  }
                  goto LAB_00042924;
                }
LAB_00042d3e:
                pvVar36 = (void *)0x0;
              }
              else {
LAB_00042924:
                if (local_118[0xc] == 0) {
                  bVar6 = false;
LAB_00042a06:
                  if (((param_1[0x120] & 0x13fc0a1) == 0) || (param_1[0xee] == 0))
                  goto LAB_000429cc;
                  if ((param_1[0x120] & 0x12a0000) == 0) {
                    iVar9 = 0x20;
                  }
                  else {
                    iVar9 = 0x30;
                  }
                  iVar11 = FUN_00083bdc(param_1[0xee],param_1,iVar9);
                  if (iVar11 != 0) {
                    if ((iVar9 == 0x20) &&
                       (iVar9 = FUN_00083bdc(param_1[0xee],param_1,0x10), iVar9 == 0)) {
                      iVar9 = 0x10;
                      goto LAB_00042b62;
                    }
                    if (((param_1[0x120] & 0x1300860) != 0) &&
                       ((int)((uint)*(byte *)((int)param_1 + 0x60a) << 0x1d) < 0)) {
                      FUN_000204c8(2,
                                   "FT: Continue 4-way handshake without PMK/PMKID for association using FT protocol"
                                  );
                      goto LAB_000429cc;
                    }
                    FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),4,
                                 "WPA: Failed to get master session key from EAPOL state machines - key handshake aborted"
                                );
                    if (param_1[0xf0] == 0) {
                      if (!bVar6) goto LAB_00042d3e;
                    }
                    else {
                      FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                                   "RSN: Cancelled PMKSA caching attempt");
                      param_1[0xf0] = 0;
                    }
                    goto LAB_00042a76;
                  }
LAB_00042b62:
                  iVar11 = FUN_00083bdc(param_1[0xee],local_138,0x40);
                  if (iVar11 == 0) {
                    piVar23 = param_1 + 0x138;
                    if ((param_1[0x120] & 0x12a0000) == 0) {
                      piVar40 = local_118;
                      piVar17 = piVar23;
                      do {
                        iVar11 = *piVar40;
                        iVar26 = piVar40[1];
                        piVar40 = piVar40 + 2;
                        *piVar17 = iVar11;
                        piVar17[1] = iVar26;
                        piVar17 = piVar17 + 2;
                      } while (piVar40 != local_118 + 8);
                      uVar29 = 0x20;
                    }
                    else {
                      piVar17 = local_138;
                      piVar40 = piVar23;
                      do {
                        iVar11 = *piVar17;
                        iVar26 = piVar17[1];
                        piVar17 = piVar17 + 2;
                        *piVar40 = iVar11;
                        piVar40[1] = iVar26;
                        piVar40 = piVar40 + 2;
                      } while (piVar17 != local_118 + 4);
                      uVar29 = 0x30;
                    }
                    param_1[0x148] = uVar29;
                    FUN_000202ce(local_138,0x40);
                    if ((param_1[0x11d] == 2) && ((param_1[0x120] & 0x1300860) != 0)) {
                      FUN_000208a8(2,"FT: Cache XXKey/MPMK",piVar23,param_1[0x148]);
                      uVar29 = FUN_000444fc(param_1[0xef],piVar23,param_1[0x148],0,0,0,param_2,
                                            (int)param_1 + 0x44d,param_1[0xfc],param_1[0x120],0);
                      if (param_1[0xf0] == 0) {
                        param_1[0xf0] = uVar29;
                      }
                    }
                  }
                  FUN_000208a8(2,"WPA: PMK from EAPOL state machines",param_1,iVar9);
                  puVar21 = (undefined4 *)param_1[0xf9];
                  param_1[0x10] = iVar9;
                  if (param_1[0x120] == 0x20) {
                    if (((code *)puVar21[0x1c] == (code *)0x0) ||
                       (iVar11 = (*(code *)puVar21[0x1c])(*puVar21,param_1 + 0x138,param_1[0x148]),
                       iVar11 != 0)) {
                      iVar11 = param_1[0xf9];
                      pcVar16 =
                      "RSN: Cannot set low order 256 bits of MSK for key management offload";
LAB_00042c2e:
                      FUN_00020a34(*(undefined4 *)(iVar11 + 4),2,pcVar16);
                    }
                  }
                  else if (((code *)puVar21[0x1c] == (code *)0x0) ||
                          (iVar11 = (*(code *)puVar21[0x1c])(*puVar21,param_1,iVar9), iVar11 != 0))
                  {
                    iVar11 = param_1[0xf9];
                    pcVar16 = "RSN: Cannot set PMK for key management offload";
                    goto LAB_00042c2e;
                  }
                  if ((param_1[0x11d] == 2) && ((param_1[0x120] & 0x1330860) == 0)) {
                    iVar9 = FUN_000444fc(param_1[0xef],param_1,iVar9,0,0,0,param_2,
                                         (int)param_1 + 0x44d,param_1[0xfc],param_1[0x120],0);
                  }
                  else {
                    iVar9 = 0;
                  }
                  if (((param_1[0xf0] == 0) && (local_118[0xc] != 0)) &&
                     (iVar11 = FUN_000440ce(param_1[0xef],param_2,local_118[0xc],0,0), iVar11 != 0))
                  {
                    FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                                 "RSN: the new PMK matches with the PMKID");
                    bVar6 = false;
LAB_00042cd0:
                    if (param_1[0xf0] == 0) {
                      param_1[0xf0] = iVar9;
                    }
                    goto LAB_000429cc;
                  }
                  if (((iVar9 == 0) || (param_1[0xf0] != 0)) || (local_118[0xc] == 0))
                  goto LAB_00042cd0;
                  iVar9 = param_1[0xf9];
                  uVar29 = 3;
                  pcVar16 =
                  "RSN: PMKID mismatch - authentication server may have derived different MSK?!";
LAB_00042d1c:
                  FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar29,pcVar16);
                  goto LAB_00042d3e;
                }
                iVar9 = param_1[0xf0];
                if (iVar9 == 0) {
                  iVar11 = FUN_000440ce(param_1[0xef],param_2,local_118[0xc],0,0);
                  iVar26 = param_1[0xf9];
                  param_1[0xf0] = iVar11;
                  if (iVar11 == 0) {
                    bVar6 = true;
                    FUN_00020a34(*(undefined4 *)(iVar26 + 4),2,"RSN: no matching PMKID found",iVar26
                                 ,iVar9,uVar25,uVar24,uVar31,uVar34,uVar19);
                  }
                  else {
                    FUN_00020a34(*(undefined4 *)(iVar26 + 4),2,
                                 "RSN: found matching PMKID from PMKSA cache",iVar26,iVar9,uVar25,
                                 uVar24,uVar31,uVar34,uVar19);
                    bVar6 = false;
                  }
                }
                else {
                  bVar6 = false;
                }
                if ((param_1[0xf0] == 0) ||
                   (iVar9 = FUN_000252fa(local_118[0xc],param_1[0xf0] + 4,0x10), iVar9 != 0))
                goto LAB_00042a06;
                FUN_00020888(2,"RSN: matched PMKID",local_118[0xc],0x10);
                FUN_000420f8(param_1);
                FUN_000208a8(2,"RSN: PMK from PMKSA cache",param_1,param_1[0x10]);
                FUN_00083c8c(param_1[0xee]);
                param_1[0x148] = 0;
                if ((param_1[0x120] == 0x800) && (param_1[0x10] == 0x20)) {
                  puVar21 = param_1 + 0x138;
                  puVar27 = param_1;
                  do {
                    puVar28 = puVar27 + 1;
                    *puVar21 = *puVar27;
                    puVar21 = puVar21 + 1;
                    puVar27 = puVar28;
                  } while (puVar28 != param_1 + 8);
                  param_1[0x148] = 0x20;
                }
LAB_000429cc:
                if (!bVar6) {
LAB_000429d0:
                  if (param_1[0xb2] != 0) {
                    iVar9 = FUN_000b3ec4((int)param_1 + 0x285,0x20);
                    if (iVar9 != 0) {
                      iVar9 = param_1[0xf9];
                      uVar29 = 4;
                      pcVar16 = "WPA: Failed to get random data for SNonce";
                      goto LAB_00042d1c;
                    }
                    param_1[0xb2] = 0;
                    FUN_00020888(2,"WPA: Renewed SNonce",(int)param_1 + 0x285,0x20);
                  }
                  uVar19 = param_1[0x120];
                  puVar21 = param_1 + 0x58;
                  if ((uVar19 & 0x1300860) == 0) {
                    if (uVar19 == 0x800000) {
                      iVar9 = param_1[0x18d];
                      if (iVar9 == 0) {
                        uVar29 = 0;
                        uVar33 = 0;
                      }
                      else {
                        uVar29 = *(undefined4 *)(iVar9 + 4);
                        uVar33 = *(undefined4 *)(iVar9 + 8);
                      }
                    }
                    else {
                      uVar29 = 0;
                      uVar33 = 0;
                    }
                    if ((*(char *)(param_1 + 0x113) != '\0') ||
                       ((uVar35 = 0, (int)((uint)*(byte *)(param_1 + 0x126) << 0x1e) < 0 &&
                        (iVar9 = FUN_000c4a18(param_1[0x12d],8), iVar9 != 0)))) {
                      uVar35 = 0x20;
                    }
                    iVar9 = FUN_0004606c(param_1,param_1[0x10],"Pairwise key expansion",
                                         (int)param_1 + 0x44d,param_1 + 0x117,(int)param_1 + 0x285,
                                         puVar22,puVar21,uVar19,param_1[0x11e],uVar33,uVar29,uVar35)
                    ;
                  }
                  else {
                    iVar9 = FUN_00028124(param_1,param_2,iVar7,puVar21);
                  }
                  if (-1 < iVar9) {
                    if (param_1[0x11e] == 8) {
                      local_138[0] = param_1[0x74];
                      local_138[1] = param_1[0x75];
                      param_1[0x74] = param_1[0x76];
                      param_1[0x75] = param_1[0x77];
                      param_1[0x76] = local_138[0];
                      param_1[0x77] = local_138[1];
                      FUN_000202ce(local_138,8,8,auStack_130);
                    }
                    sVar8 = param_1[0x128];
                    sVar38 = param_1[0x12a];
                    pvVar12 = (void *)param_1[0x127];
                    param_1[0xa0] = 1;
                    pvVar36 = malloc(sVar8 + sVar38 + 0x18);
                    if (pvVar36 != (void *)0x0) {
                      memcpy(pvVar36,pvVar12,sVar8);
                      if (((void *)param_1[0x129] != (void *)0x0) && (sVar38 != 0)) {
                        memcpy((void *)((int)pvVar36 + sVar8),(void *)param_1[0x129],sVar38);
                        sVar8 = sVar8 + sVar38;
                      }
                      sVar38 = sVar8;
                      if (param_1[0x10c] != 0) {
                        FUN_000204c8(2,"P2P: Add IP Address Request KDE into EAPOL-Key 2/4");
                        *(undefined1 *)((int)pvVar36 + sVar8) = 0xdd;
                        sVar38 = sVar8 + 7;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 1) = 5;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 2) = 0x50;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 3) = 0x6f;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 4) = 0x9a;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 5) = 4;
                        *(undefined1 *)((int)pvVar36 + sVar8 + 6) = 1;
                      }
                      if (param_1[0x120] == 0x800000) {
                        FUN_000204c8(2,"DPP: Add DPP KDE into EAPOL-Key 2/4");
                        *(undefined1 *)((int)pvVar36 + sVar38) = 0xdd;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 1) = 6;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 2) = 0x50;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 3) = 0x6f;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 4) = 0x9a;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 5) = 0x21;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 6) = 2;
                        *(undefined1 *)((int)pvVar36 + sVar38 + 7) = 0;
                        if (param_1[0x18e] == 0) {
                          uVar13 = 1;
LAB_00042e80:
                          *(undefined1 *)((int)pvVar36 + sVar38 + 7) = uVar13;
                        }
                        else if (param_1[0x18e] == 1) {
                          uVar13 = 3;
                          goto LAB_00042e80;
                        }
                        sVar38 = sVar38 + 8;
                      }
                      iVar9 = FUN_000410f4(param_1,param_1 + 0x117,iVar7,uVar32,(int)param_1 + 0x285
                                           ,pvVar36,sVar38,puVar21);
                      if (-1 < iVar9) {
                        free(pvVar36);
                        puVar21 = (undefined4 *)((int)param_1 + 0x2a5);
                        do {
                          puVar27 = puVar22 + 1;
                          *puVar21 = *puVar22;
                          puVar22 = puVar27;
                          puVar21 = puVar21 + 1;
                        } while (puVar27 != (undefined4 *)(iVar30 + 0x31));
                        goto LAB_0004285a;
                      }
                      goto LAB_00042d40;
                    }
                  }
                  goto LAB_00042d3e;
                }
LAB_00042a76:
                uVar19 = param_1[0x120];
                if ((((uVar19 & 0x13fc0a1) == 0) || ((uVar19 & 0x1330860) != 0)) ||
                   (uVar19 == 0x8000)) goto LAB_000429d0;
                FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                             "RSN: no PMKSA entry found - trigger full EAP authentication");
                pvVar12 = (void *)(*(code *)((undefined4 *)param_1[0xf9])[0xc])
                                            (*(undefined4 *)param_1[0xf9],1,0,0,local_138,0);
                pvVar36 = (void *)0x0;
                if (pvVar12 != (void *)0x0) {
                  FUN_00083b58(param_1[0xee],1);
                  FUN_00083b58(param_1[0xee],0);
                  (*(code *)((undefined4 *)param_1[0xf9])[9])
                            (*(undefined4 *)param_1[0xf9],param_1 + 0x117,0x888e,pvVar12,
                             local_138[0]);
                  free(pvVar12);
                  iVar9 = param_1[0xf9];
                  pcVar16 = "RSN: Do not reply to msg 1/4 - requesting full EAP authentication";
                  uVar29 = 2;
                  goto LAB_00042afe;
                }
              }
LAB_00042d40:
              free(pvVar36);
              FUN_0003feba(param_1[0xf9],1);
            }
LAB_0004285a:
            uVar29 = 1;
            goto LAB_000421da;
          }
          if ((bVar2 & 1) == 0) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: Ignore EAPOL-Key with encrypted but unauthenticated data";
LAB_00042512:
            uVar29 = 4;
            goto LAB_00042412;
          }
          FUN_00020888(2,"RSN: encrypted key data",pvVar36,__size);
          if (param_1[0x9f] == 0) {
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: PTK not available, cannot decrypt EAPOL-Key Key Data";
            goto LAB_00042512;
          }
          if (uVar32 == 1) {
            if (param_1[0x52] != 0x10) goto LAB_0004276c;
            FUN_000204c8(2,"WPA: Decrypt Key Data using RC4");
            piVar17 = local_118 + 8;
            piVar23 = (int *)(iVar30 + 0x31);
            do {
              piVar40 = piVar23 + 2;
              iVar11 = piVar23[1];
              *piVar17 = *piVar23;
              piVar17[1] = iVar11;
              piVar17 = piVar17 + 2;
              piVar23 = piVar40;
            } while (piVar40 != (int *)(iVar30 + 0x41));
            memcpy(local_118 + 0xc,param_1 + 0x19,param_1[0x52]);
            iVar11 = FUN_000b06d8(local_118 + 8,0x20,0x100,pvVar36,__size);
            if (iVar11 == 0) {
              FUN_000202ce(local_118 + 8,0x20);
LAB_00042724:
              FUN_000208a8(2,"WPA: decrypted EAPOL-Key key data",pvVar36,__size);
              goto LAB_00042730;
            }
            FUN_000202ce(local_118 + 8,0x20);
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: RC4 failed";
            uVar29 = 5;
            goto LAB_00042412;
          }
          if (uVar32 - 2 < 2) {
LAB_0004274e:
            FUN_000204c8(2,"WPA: Decrypt Key Data using AES-UNWRAP (KEK length %u)",param_1[0x52]);
            if ((7 < __size) && ((bVar3 & 7) == 0)) {
              __size = __size - 8;
              pvVar12 = malloc(__size);
              if (pvVar12 == (void *)0x0) {
                iVar9 = param_1[0xf9];
                pcVar16 = "WPA: No memory for AES-UNWRAP buffer";
              }
              else {
                iVar11 = FUN_000b0a14(param_1 + 0x19,param_1[0x52],__size >> 3,pvVar36,pvVar12);
                if (iVar11 == 0) {
                  memcpy(pvVar36,pvVar12,__size);
                  FUN_000202fa(pvVar12,__size);
                  *(char *)(iVar7 + iVar9 + 0x4d) = (char)(__size >> 8);
                  *(char *)(iVar7 + iVar9 + 0x4d + 1) = (char)__size;
                  goto LAB_00042724;
                }
                FUN_000202fa(pvVar12,__size);
                iVar9 = param_1[0xf9];
                pcVar16 = "WPA: AES unwrap failed - could not decrypt EAPOL-Key key data";
              }
              goto LAB_00042512;
            }
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: Unsupported AES-WRAP len %u";
          }
          else {
LAB_0004276c:
            iVar11 = thunk_FUN_0004513c(param_1[0x120]);
            if (iVar11 != 0) goto LAB_0004274e;
            iVar9 = param_1[0xf9];
            pcVar16 = "WPA: Unsupported key_info type %d";
            __size = uVar32;
          }
          uVar29 = 4;
        }
        else {
          iVar9 = param_1[0xf9];
          pcVar16 = "WPA: Unsupported EAPOL-Key descriptor version %d";
LAB_000423d4:
          uVar29 = 3;
          __size = uVar32;
        }
        FUN_00020a34(*(undefined4 *)(iVar9 + 4),uVar29,pcVar16,__size);
      }
LAB_000423a0:
      uVar29 = 0xffffffff;
      goto LAB_000421da;
    }
    FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                 "WPA: EAPOL frame payload size %lu invalid (frame size %lu)",uVar34,param_4,uVar32)
    ;
  }
  else {
    FUN_00020a34(*(undefined4 *)(param_1[0xf9] + 4),2,
                 "WPA: EAPOL frame (type %u) discarded, not a Key frame",param_3[1],uVar19,uVar32);
  }
  uVar29 = 0;
  iVar30 = 0;
LAB_000421da:
  FUN_000202fa(iVar30,uVar18);
  return uVar29;
}
