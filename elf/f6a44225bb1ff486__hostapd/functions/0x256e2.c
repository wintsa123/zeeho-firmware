// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、FUN_00027d9a、malloc、FUN_00033dac、FUN_00033e54，使用字符串 "IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%0…"，并访问全局量 LAB_000257ca，按多分支选择处理路径。
// 名称：FUN_000256e2
// 地址：0x256e2
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000256e2(int *param_1,undefined1 *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte *__s2;
  uint uVar23;
  code *pcVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  char *pcVar28;
  byte *__s1;
  undefined4 *puVar29;
  size_t local_14c;
  void *local_148;
  undefined1 auStack_144 [32];
  int local_124;
  char *local_48;
  char *local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint uStack_34;
  uint local_2c;

  iVar12 = param_1[2];
  if ((((*(int *)(iVar12 + 100) == 0) && (*(int *)(iVar12 + 0x178) == 0)) &&
      (*(int *)(iVar12 + 0x398) == 0)) && (*(int *)(iVar12 + 0x2b0) == 0)) {
    return;
  }
  local_38 = (uint)(byte)param_2[5];
  local_3c = (uint)(byte)param_2[4];
  local_40 = (uint)(byte)param_2[3];
  local_44 = (char *)(uint)(byte)param_2[2];
  local_48 = (char *)(uint)(byte)param_2[1];
  FUN_000337a0(2,"IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%02x:%02x:%02x",param_4,*param_2);
  iVar12 = FUN_00027d9a(param_1,param_2);
  if ((iVar12 == 0) ||
     (((*(uint *)(iVar12 + 0x20) & 0x102) == 0 && ((*(uint *)(*param_1 + 0x438) & 0x10) == 0)))) {
    FUN_000337a0(2,"IEEE 802.1X data frame from not associated/Pre-authenticating STA");
    if (iVar12 == 0) {
      return;
    }
    if (-1 < *(int *)(iVar12 + 0x20) << 0x1f) {
      return;
    }
    local_3c = (uint)*(byte *)(iVar12 + 0xd);
    local_40 = (uint)*(byte *)(iVar12 + 0xc);
    local_44 = (char *)(uint)*(byte *)(iVar12 + 0xb);
    local_48 = (char *)(uint)*(byte *)(iVar12 + 10);
    FUN_000337a0(2,"Saving EAPOL frame from %02x:%02x:%02x:%02x:%02x:%02x for later use",
                 *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9));
    if (*(undefined4 **)(iVar12 + 0x60) == (undefined4 *)0x0) {
      pvVar8 = malloc(0xc);
      *(void **)(iVar12 + 0x60) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        return;
      }
    }
    else {
      FUN_00033dac(**(undefined4 **)(iVar12 + 0x60));
    }
    puVar27 = *(undefined4 **)(iVar12 + 0x60);
    uVar6 = FUN_00033e54(param_3,param_4);
    *puVar27 = uVar6;
    piVar7 = *(int **)(iVar12 + 0x60);
    if (*piVar7 == 0) {
      free(piVar7);
      *(undefined4 *)(iVar12 + 0x60) = 0;
      return;
    }
    FUN_00033fae(piVar7 + 1);
    return;
  }
  if (param_4 < 4) {
    pcVar9 = "   too short IEEE 802.1X packet";
    uVar6 = 3;
    goto LAB_000257ca;
  }
  pcVar28 = (char *)((*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8))
  ;
  local_48 = pcVar28;
  FUN_000337a0(2,"   IEEE 802.1X: version=%d type=%d length=%d",*param_3,param_3[1]);
  pcVar9 = (char *)(param_4 - 4);
  if (pcVar9 < pcVar28) {
    FUN_000337a0(3,"   frame too short for this IEEE 802.1X packet");
    iVar12 = *(int *)(iVar12 + 0x5c);
    if (iVar12 == 0) {
      return;
    }
    *(int *)(iVar12 + 0xd0) = *(int *)(iVar12 + 0xd0) + 1;
    return;
  }
  if (pcVar9 != pcVar28) {
    FUN_000337a0(2,"   ignoring %lu extra octets after IEEE 802.1X packet",
                 (int)pcVar9 - (int)pcVar28);
  }
  iVar13 = *(int *)(iVar12 + 0x5c);
  if (iVar13 != 0) {
    *(uint *)(iVar13 + 0xd4) = (uint)*param_3;
    *(int *)(iVar13 + 0xac) = *(int *)(iVar13 + 0xac) + 1;
  }
  if ((((char *)0x2b < pcVar28) && (param_3[1] == 3)) && ((param_3[4] == 0xfe || (param_3[4] == 2)))
     ) {
    piVar10 = *(int **)(iVar12 + 0x9c);
    pcVar9 = pcVar28 + 4;
    piVar7 = (int *)param_1[0x153];
    if (piVar7 == (int *)0x0) {
      return;
    }
    if (piVar7[0xf] == 0) {
      return;
    }
    if (piVar10 == (int *)0x0) {
      return;
    }
    FUN_000337d8(1,"WPA: RX EAPOL data");
    iVar12 = FUN_00036092(piVar10[0xa7],piVar10[0x38]);
    if (pcVar9 < (char *)(iVar12 + 0x53U)) {
      pcVar9 = "WPA: Ignore too short EAPOL-Key frame";
LAB_0002ca3e:
      FUN_000337a0(2,pcVar9);
      return;
    }
    pbVar15 = param_3 + 0x51;
    bVar1 = param_3[5];
    bVar2 = param_3[6];
    uVar16 = (uint)CONCAT11(bVar1,bVar2);
    pcVar17 = (char *)(uint)CONCAT11(pbVar15[iVar12],pbVar15[iVar12 + 1]);
    uVar18 = (uint)param_3[4];
    uVar19 = (uint)*(byte *)((int)piVar10 + 0xd);
    uVar20 = (uint)*(byte *)(piVar10 + 3);
    uVar21 = (uint)*(byte *)((int)piVar10 + 0xb);
    uVar22 = (uint)*(byte *)((int)piVar10 + 10);
    uVar23 = uVar16;
    iVar13 = iVar12;
    pcVar14 = pcVar17;
    FUN_000337a0(2,
                 "WPA: Received EAPOL-Key from %02x:%02x:%02x:%02x:%02x:%02x key_info=0x%x type=%u mic_len=%zu key_data_length=%u"
                 ,(char)piVar10[2],*(undefined1 *)((int)piVar10 + 9),uVar22,uVar21,uVar20,uVar19,
                 uVar16,uVar18,iVar12,pcVar17);
    FUN_000337d8(1,"WPA: EAPOL-Key header (ending before Key MIC)",param_3 + 4,0x4d);
    FUN_000337d8(1,"WPA: EAPOL-Key Key MIC",pbVar15,iVar12);
    if (pcVar28 + (-0x4f - iVar12) < pcVar17) {
      FUN_000337a0(3,"WPA: Invalid EAPOL-Key frame - key_data overflow (%d > %zu)",pcVar17,
                   pcVar28 + (-0x4f - iVar12),uVar22,uVar21,uVar20,uVar19,uVar23,uVar18,iVar13,
                   pcVar14);
      return;
    }
    bVar3 = param_3[4];
    if (piVar10[0xa5] == 2) {
      if (bVar3 == 0xfe) {
        FUN_000337a0(2,"Workaround: Allow EAPOL-Key with unexpected WPA type in RSN mode",0xfe,
                     param_3,uVar22,uVar21,uVar20,uVar19,uVar23,uVar18,iVar13,pcVar14);
      }
      else if (bVar3 != 2) {
        pcVar9 = "Ignore EAPOL-Key with unexpected type %d in RSN mode";
        goto LAB_0002cb16;
      }
    }
    else if (bVar3 != 0xfe) {
      pcVar9 = "Ignore EAPOL-Key with unexpected type %d in WPA mode";
LAB_0002cb16:
      FUN_000337a0(2,pcVar9,bVar3,param_3,uVar22,uVar21,uVar20,uVar19,uVar23,uVar18,iVar13,pcVar14);
      return;
    }
    __s2 = param_3 + 0x11;
    FUN_000337d8(2,"WPA: Received Key Nonce",__s2,0x20);
    __s1 = param_3 + 9;
    FUN_000337d8(2,"WPA: Received Replay Counter",__s1,8);
    if ((int)(uVar16 << 0x12) < 0) {
      pcVar9 = "WPA: Ignore SMK message";
      goto LAB_0002ca3e;
    }
    uVar23 = uVar16 & 0x800;
    if ((bVar1 & 8) == 0) {
      if ((int)(uVar16 << 0x1c) < 0) {
        if (pcVar17 == (char *)0x0) {
          pcVar28 = "4/4 Pairwise";
          uVar18 = 1;
        }
        else if (iVar12 == 0) {
          if ((int)(uVar16 << 0x13) < 0) {
            pcVar28 = "4/4 Pairwise";
            if (pcVar17 == (char *)0x10) {
              uVar18 = 1;
            }
            else {
              pcVar28 = "2/4 Pairwise";
              uVar18 = 0;
            }
          }
          else {
            pcVar28 = "2/4 Pairwise";
            uVar18 = 0;
          }
        }
        else {
          pcVar28 = "2/4 Pairwise";
          uVar18 = uVar23;
        }
      }
      else {
        pcVar28 = "2/2 Group";
        uVar18 = 2;
      }
    }
    else {
      pcVar28 = "Request";
      uVar18 = 3;
    }
    if ((piVar10[0xa6] == 0x10) || (piVar10[0xa6] == 0x40)) {
      iVar13 = FUN_0003610c(piVar10[0xa7]);
      if ((iVar13 == 0) ||
         ((iVar13 = FUN_000360de(piVar10[0xa7]), iVar13 != 0 || ((uVar16 & 7) == 3)))) {
        iVar13 = FUN_0003610c(piVar10[0xa7]);
        if ((iVar13 != 0) ||
           ((iVar13 = FUN_000360de(piVar10[0xa7]), iVar13 != 0 || ((uVar16 & 7) == 2))))
        goto LAB_0002cbe0;
        pcVar9 = "did not use HMAC-SHA1-AES with CCMP/GCMP";
      }
      else {
        pcVar9 = "advertised support for AES-128-CMAC, but did not use it";
      }
    }
    else {
LAB_0002cbe0:
      piVar11 = piVar10 + 2;
      iVar13 = FUN_000360de(piVar10[0xa7]);
      if ((iVar13 == 0) || ((bVar2 & 7) == 0)) {
        if ((bVar1 & 8) == 0) {
          iVar13 = FUN_00029ae4((undefined4 *)((int)piVar10 + 0x21d),__s1);
          if (iVar13 != 0) goto LAB_0002cda2;
          if (uVar18 != 0) {
            if ((((uVar18 != 1) || (-1 < (char)piVar10[0x9d])) || (piVar10[6] != 10)) ||
               (iVar13 = memcmp(__s1,(void *)((int)piVar10 + 0x96),8), iVar13 != 0))
            goto LAB_0002cd88;
            FUN_0002a5f0(piVar7,piVar11,uVar23,
                         "Try to process received EAPOL-Key 4/4 based on old Replay Counter and SNonce from an earlier EAPOL-Key 1/4"
                        );
            goto LAB_0002cd46;
          }
          iVar13 = FUN_00029ae4((int)piVar10 + 0x241,__s1);
          if (iVar13 == 0) {
LAB_0002cd88:
            pcVar9 = "received EAPOL-Key %s with unexpected replay counter";
LAB_0002cd62:
            FUN_0002a5f0(piVar7,piVar11,0,pcVar9,pcVar28);
            iVar12 = (int)piVar10 + 0x21d;
            do {
              if (*(char *)(iVar12 + 8) == '\0') break;
              iVar13 = iVar12 + 9;
              FUN_000337d8(2,"pending replay counter",iVar12,8);
              iVar12 = iVar13;
            } while (iVar13 != (int)piVar10 + 0x241);
            FUN_000337d8(2,"received replay counter",__s1,8);
            return;
          }
          if (piVar10[6] != 10) {
LAB_0002cd58:
            if (piVar10[6] == 10) {
              pcVar9 = "ignore retransmitted EAPOL-Key %s - SNonce did not change";
              goto LAB_0002cd62;
            }
            goto LAB_0002cd88;
          }
          iVar13 = memcmp((undefined4 *)((int)piVar10 + 0x56),__s2,0x20);
          if (iVar13 == 0) goto LAB_0002cd58;
          FUN_0002a5f0(piVar7,piVar11,0,
                       "Process SNonce update from STA based on retransmitted EAPOL-Key 1/4");
          puVar27 = (undefined4 *)((int)piVar10 + 0x76);
          puVar26 = (undefined4 *)((int)piVar10 + 0x56);
          do {
            puVar29 = puVar26 + 1;
            *puVar27 = *puVar26;
            puVar27 = puVar27 + 1;
            puVar26 = puVar29;
          } while (puVar29 != (undefined4 *)((int)piVar10 + 0x76));
          *(byte *)(piVar10 + 0x9d) = *(byte *)(piVar10 + 0x9d) | 0xc0;
          *(undefined4 *)((int)piVar10 + 0x96) = *(undefined4 *)((int)piVar10 + 0x21d);
          *(undefined4 *)((int)piVar10 + 0x9a) = *(undefined4 *)((int)piVar10 + 0x221);
LAB_0002cc98:
          iVar13 = piVar10[6];
          if ((1 < iVar13 - 7U) &&
             ((-1 < (int)((uint)*(byte *)(piVar10 + 0x9d) << 0x19) || (iVar13 != 10)))) {
            pcVar9 = "received EAPOL-Key msg 2/4 in invalid state (%d) - dropped";
            goto LAB_0002ccb4;
          }
          FUN_00077ed8(__s2,0x20);
          if (*(char *)(piVar10[1] + 0xca) != '\0') {
            FUN_000337a0(2,
                         "WPA: Reject 4-way handshake to collect more entropy for random number generation"
                        );
            FUN_0007827c();
            FUN_00029c84(piVar7,piVar11,2);
            return;
          }
        }
        else {
          if ((piVar10[0xa0] != 0) &&
             (iVar13 = memcmp(__s1,(void *)((int)piVar10 + 0x276),8), iVar13 < 1)) {
            pcVar9 = "received EAPOL-Key request with replayed counter";
            goto LAB_0002cb8e;
          }
LAB_0002cda2:
          if (uVar18 == 1) {
LAB_0002cd46:
            iVar13 = piVar10[6];
            if ((iVar13 != 10) || (*(char *)((int)piVar10 + 0x212) == '\0')) {
              pcVar9 = "received EAPOL-Key msg 4/4 in invalid state (%d) - dropped";
LAB_0002ccb4:
              FUN_0002a5f0(piVar7,piVar11,1,pcVar9,iVar13);
              return;
            }
          }
          else if (uVar18 == 2) {
            iVar13 = piVar10[7];
            if ((iVar13 != 1) || (*(char *)((int)piVar10 + 0x212) == '\0')) {
              pcVar9 = "received EAPOL-Key msg 2/2 in invalid state (%d) - dropped";
              goto LAB_0002ccb4;
            }
          }
          else if (uVar18 == 0) goto LAB_0002cc98;
        }
        FUN_0002a5f0(piVar7,piVar11,0,"received EAPOL-Key frame (%s)",pcVar28);
        if ((int)(uVar16 << 0x18) < 0) {
          pcVar9 = "received invalid EAPOL-Key: Key Ack set";
        }
        else {
          if (((piVar10[0xa7] & 0x3c0000U) != 0) || ((int)(uVar16 << 0x17) < 0)) {
            *(undefined1 *)(piVar10 + 0xd) = 0;
            if ((*(char *)((int)piVar10 + 0x212) == '\0') ||
               (pvVar8 = (void *)(*(byte *)(piVar10 + 0x9d) & 0x40),
               (*(byte *)(piVar10 + 0x9d) & 0x40) != 0)) {
              if ((bVar1 & 8) != 0) {
LAB_0002d1e0:
                pcVar9 = "received EAPOL-Key request with invalid MIC";
                goto LAB_0002cdcc;
              }
            }
            else {
              if (iVar12 != 0) {
                iVar13 = FUN_00029b0c(piVar10[0xa7],piVar10[0x38],piVar10 + 0x3d,param_3,pcVar9);
                if (iVar13 != 0) {
                  if ((uVar18 == 1) && ((char)piVar10[0x9d] < '\0')) {
                    local_148 = pvVar8;
                    memset(auStack_144,(int)pvVar8,0x11c);
LAB_0002ce86:
                    if (((piVar10[0xa7] & 0xd42U) == 0) || ((piVar10[0xa7] & 0xc00U) != 0)) {
                      local_14c = piVar10[0x38];
                      pvVar8 = (void *)((int)piVar10 + 0x9e);
                    }
                    else {
                      pvVar8 = (void *)FUN_000296f2(*piVar10,piVar11,(int)piVar10 + 0xe,pvVar8,
                                                    &local_14c,&local_148);
                      if (pvVar8 == (void *)0x0) goto LAB_0002ceb0;
                    }
                    iVar13 = FUN_0002a040(piVar10,(undefined4 *)((int)piVar10 + 0x76),pvVar8,
                                          local_14c,auStack_144);
                    if (-1 < iVar13) {
                      iVar13 = FUN_00029b0c(piVar10[0xa7],local_14c,auStack_144,param_3,pcVar9);
                      sVar5 = local_14c;
                      if (iVar13 != 0) goto LAB_0002cfd0;
                      if (pvVar8 != (void *)((int)piVar10 + 0x9e)) {
                        memcpy((void *)((int)piVar10 + 0x9e),pvVar8,local_14c);
                        piVar10[0x38] = sVar5;
                      }
                      FUN_000337a0(2,"WPA: Earlier SNonce resulted in matching MIC");
                      *(byte *)(piVar10 + 0x9d) = *(byte *)(piVar10 + 0x9d) & 0x7f;
                      if ((local_148 != (void *)0x0) && ((piVar10[0xa7] & 0xd42U) != 0)) {
                        pcVar24 = *(code **)(*(int *)(*piVar10 + 0x608) + 0x40);
                        if ((pcVar24 == (code *)0x0) ||
                           (iVar13 = (*pcVar24)(*(undefined4 *)(*piVar10 + 0x60c),piVar11),
                           iVar13 < 0)) goto LAB_0002ceb8;
                      }
                      puVar27 = (undefined4 *)((int)piVar10 + 0x56);
                      puVar26 = (undefined4 *)((int)piVar10 + 0x76);
                      do {
                        puVar29 = puVar26 + 1;
                        *puVar27 = *puVar26;
                        puVar27 = puVar27 + 1;
                        puVar26 = puVar29;
                      } while (puVar29 != (undefined4 *)((int)piVar10 + 0x96));
                      memcpy(piVar10 + 0x3d,auStack_144,0x11c);
                      FUN_00033606(auStack_144,0x11c);
                      *(undefined1 *)((int)piVar10 + 0x212) = 1;
                      goto LAB_0002cf5a;
                    }
                    goto LAB_0002ceb0;
                  }
                  goto LAB_0002ceb8;
                }
              }
LAB_0002cf5a:
              *(undefined1 *)(piVar10 + 0xd) = 1;
              FUN_00032538(&LAB_0002c8f8_1,piVar7,piVar10);
              piVar10[0xab] = 0;
              if ((bVar1 & 8) != 0) {
                if ((char)piVar10[0xd] == '\0') goto LAB_0002d1e0;
                piVar10[0xa0] = 1;
                *(undefined4 *)((int)piVar10 + 0x276) = *(undefined4 *)__s1;
                *(undefined4 *)((int)piVar10 + 0x27a) = *(undefined4 *)(param_3 + 0xd);
                if ((int)(uVar16 << 0x15) < 0) {
                  FUN_0002a5f0(piVar7,piVar11,1,
                               "received EAPOL-Key Error Request (STA detected Michael MIC failure (group=%d))"
                               ,(bVar2 & 8) == 0);
                  if ((bVar2 & 8) == 0) {
                    if (piVar7[0x13] != 8) {
                      pcVar28 = "ignore Michael MIC failure report since group cipher is not TKIP";
                      goto LAB_0002cfc4;
                    }
                  }
                  else if (piVar10[0xa6] != 8) {
                    pcVar28 = "ignore Michael MIC failure report since pairwise cipher is not TKIP";
                    goto LAB_0002cfc4;
                  }
                  if ((*(code **)(piVar7[0x182] + 8) != (code *)0x0) &&
                     (iVar12 = (**(code **)(piVar7[0x182] + 8))(piVar7[0x183],piVar11), 0 < iVar12))
                  {
                    return;
                  }
                  piVar10[0xaa] = piVar10[0xaa] + 1;
                  piVar7[1] = piVar7[1] + 1;
                }
                else {
                  if ((bVar2 & 8) == 0) {
                    if (((pcVar17 == (char *)0x0) ||
                        (iVar12 = FUN_00037caa(pbVar15 + iVar12 + 2,pcVar17,auStack_144),
                        iVar12 != 0)) || (local_124 == 0)) {
                      FUN_0002a50e(piVar7,piVar11,1,"received EAPOL-Key Request for GTK rekeying");
                      FUN_00032538(0x2a52b,piVar7,0);
                      for (piVar11 = (int *)*piVar7; piVar11 != (int *)0x0;
                          piVar11 = (int *)*piVar11) {
                        if (piVar11[3] != 0) {
                          FUN_0002a50e(piVar7,0,0,"skip new GTK rekey - already in process");
                          goto LAB_0002d084;
                        }
                      }
                      FUN_0002a52a(piVar7);
                    }
                    goto LAB_0002d084;
                  }
                  pcVar28 = "received EAPOL-Key Request for new 4-Way Handshake";
LAB_0002cfc4:
                  FUN_0002a50e(piVar7,piVar11,1,pcVar28);
                }
                FUN_00029c28(piVar10);
                goto LAB_0002d084;
              }
            }
            puVar27 = (undefined4 *)((int)piVar10 + 0x21d);
            do {
              if ((*(char *)(puVar27 + 2) != '\0') && (iVar12 = memcmp(__s1,puVar27,8), iVar12 == 0)
                 ) {
                *(undefined1 *)(puVar27 + 2) = 0;
              }
              puVar27 = (undefined4 *)((int)puVar27 + 9);
            } while ((undefined4 *)((int)piVar10 + 0x241) != puVar27);
            if (uVar18 == 0) {
              puVar27 = (undefined4 *)((int)piVar10 + 0x241);
              puVar26 = (undefined4 *)((int)piVar10 + 0x21d);
              do {
                puVar29 = puVar26 + 1;
                *puVar27 = *puVar26;
                puVar27 = puVar27 + 1;
                puVar26 = puVar29;
              } while (puVar29 != (undefined4 *)((int)piVar10 + 0x241));
            }
            else {
              uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)((int)piVar10 + 0x241) = 0;
              *(undefined4 *)((int)piVar10 + 0x245) = uVar6;
              *(undefined4 *)((int)piVar10 + 0x249) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)((int)piVar10 + 0x24d) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)((int)piVar10 + 0x251) = 0;
              *(undefined4 *)((int)piVar10 + 0x255) = uVar6;
              *(undefined4 *)((int)piVar10 + 0x259) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)((int)piVar10 + 0x25d) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)((int)piVar10 + 0x25d) = 0;
              *(undefined4 *)((int)piVar10 + 0x261) = uVar6;
            }
            piVar7 = piVar10;
            do {
              if (*(char *)((int)piVar7 + 0x225) != '\0') {
                *(undefined1 *)((int)piVar7 + 0x225) = 0;
              }
              piVar7 = (int *)((int)piVar7 + 9);
            } while (piVar7 != piVar10 + 9);
LAB_0002d084:
            free((void *)piVar10[0x9b]);
            iVar12 = FUN_00034330(param_3,pcVar9);
            piVar10[0x9b] = iVar12;
            if (iVar12 == 0) {
              return;
            }
            piVar10[0x9c] = (int)pcVar9;
            *(byte *)(piVar10 + 0x9d) =
                 *(byte *)(piVar10 + 0x9d) & 0xdf | (byte)(((uVar16 & 0x3ff) >> 9) << 5);
            *(undefined1 *)((int)piVar10 + 0x31) = 1;
            *(char *)((int)piVar10 + 0x32) = (char)((uVar16 & 0xf) >> 3);
            if ((bVar1 & 8) != 0) {
              uVar23 = 1;
            }
            *(char *)((int)piVar10 + 0x33) = (char)uVar23;
            puVar27 = (undefined4 *)((int)piVar10 + 0x56);
            do {
              pbVar15 = __s2 + 4;
              *puVar27 = *(undefined4 *)__s2;
              puVar27 = puVar27 + 1;
              __s2 = pbVar15;
            } while (pbVar15 != param_3 + 0x31);
            FUN_0002c192(piVar10);
            return;
          }
          pcVar9 = "received invalid EAPOL-Key: Key MIC not set";
        }
LAB_0002cdcc:
        uVar6 = 1;
        goto LAB_0002cb90;
      }
      pcVar9 = "did not use EAPOL-Key descriptor version 0 as required for AKM-defined cases";
    }
LAB_0002cb8e:
    uVar6 = 2;
LAB_0002cb90:
    FUN_0002a50e(piVar7,piVar10 + 2,uVar6,pcVar9);
    return;
  }
  if (((*(int *)(param_1[2] + 100) == 0) && (*(int *)(param_1[2] + 0x398) == 0)) &&
     ((*(uint *)(iVar12 + 0x20) & 0x3000) == 0)) {
    pcVar9 = "IEEE 802.1X: Ignore EAPOL message - 802.1X not enabled and WPS not used";
LAB_0002586a:
    uVar6 = 2;
LAB_000257ca:
    FUN_000337a0(uVar6,pcVar9);
    return;
  }
  uVar23 = FUN_0002bca4(*(undefined4 *)(iVar12 + 0x9c));
  if ((uVar23 != 0xffffffff) &&
     ((((uVar23 & 0xd42) != 0 || (uVar23 == 0x400000)) || (uVar23 == 0x800000)))) {
    pcVar9 = "IEEE 802.1X: Ignore EAPOL message - STA is using PSK";
    goto LAB_0002586a;
  }
  if (*(int *)(iVar12 + 0x5c) == 0) {
    iVar13 = FUN_00025694(param_1,iVar12);
    *(int *)(iVar12 + 0x5c) = iVar13;
    if (iVar13 == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(iVar13 + 0xe4) + 8) = 1;
  }
  switch(param_3[1]) {
  case 0:
    if ((char *)0x3 < pcVar28) {
      pcVar9 = (char *)((*(ushort *)(param_3 + 6) & 0xff) << 8 |
                       (uint)(*(ushort *)(param_3 + 6) >> 8));
      uVar23 = (uint)(byte)(param_3[4] - 1);
      if (uVar23 < 6) {
        pcVar14 = "ieee802_1x_get_eap_user" + uVar23 * 4;
      }
      else {
        pcVar14 = "unknown";
      }
      local_48 = (char *)(uint)param_3[5];
      if (uVar23 < 6) {
        pcVar14 = *(char **)(pcVar14 + 0x38);
      }
      local_44 = pcVar9;
      FUN_000337a0(2,"EAP: code=%d (%s) identifier=%d length=%d",param_3[4],pcVar14);
      if (pcVar9 < (char *)0x4) {
        pcVar9 = "   Invalid EAP length";
      }
      else {
        if (pcVar9 <= pcVar28) {
          if (pcVar28 != pcVar9) {
            FUN_000337a0(2,"   Ignoring %lu extra bytes after EAP packet",(int)pcVar28 - (int)pcVar9
                        );
          }
          pcVar28 = (char *)(uint)param_3[4];
          iVar13 = *(int *)(iVar12 + 0x5c);
          if (pcVar28 == (char *)0x2) {
            if (iVar13 == 0) break;
            if (pcVar9 != (char *)0x4) {
              local_2c = (uint)param_3[8];
              *(byte *)(iVar13 + 0xfd) = param_3[8];
              bVar1 = param_3[5];
              uVar4 = *(ushort *)(param_3 + 6);
              local_38 = FUN_0006fbbc(0);
              local_3c = (uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8);
              local_48 = "received EAP packet (code=%d id=%d len=%d) from STA: EAP Response-%s (%d)"
              ;
              uStack_34 = local_2c;
              local_44 = pcVar28;
              local_40 = (uint)bVar1;
              FUN_00033bd0(param_1,iVar13 + 0xd8,2,1);
              *(int *)(iVar13 + 0xc0) = *(int *)(iVar13 + 0xc0) + 1;
              goto LAB_0002599e;
            }
            pcVar9 = "handle_eap_response";
          }
          else {
            if ((pcVar28 != (char *)0x5) || (iVar13 == 0)) break;
            if (pcVar9 != (char *)0x4) {
              local_38 = (uint)param_3[8];
              local_3c = (*(ushort *)(param_3 + 6) & 0xff) << 8 |
                         (uint)(*(ushort *)(param_3 + 6) >> 8);
              local_40 = (uint)param_3[5];
              local_48 = "received EAP packet (code=%d id=%d len=%d) from STA: EAP Initiate type %u"
              ;
              local_44 = pcVar28;
              FUN_00033bd0(param_1,iVar13 + 0xd8,2,1);
LAB_0002599e:
              FUN_00033dac(*(undefined4 *)(*(int *)(iVar13 + 0xe4) + 4));
              iVar25 = *(int *)(iVar13 + 0xe4);
              uVar6 = FUN_00033e54(param_3 + 4,pcVar9);
              *(undefined4 *)(iVar25 + 4) = uVar6;
              *(undefined1 *)(iVar13 + 0x17) = 1;
              break;
            }
            pcVar9 = "handle_eap_initiate";
          }
          FUN_000337a0(3,"%s: too short response data",pcVar9);
          break;
        }
        pcVar9 = "   Too short frame to contain this EAP packet";
      }
      goto LAB_0002590a;
    }
    pcVar9 = "   too short EAP packet";
    uVar6 = 3;
    goto LAB_000258ca;
  case 1:
    local_48 = "received EAPOL-Start from STA";
    FUN_00033bd0(param_1,iVar12 + 8,2,1);
    uVar6 = *(undefined4 *)(iVar12 + 0x9c);
    *(uint *)(*(int *)(iVar12 + 0x5c) + 0xe0) =
         *(uint *)(*(int *)(iVar12 + 0x5c) + 0xe0) & 0xfffffffd;
    iVar13 = FUN_0002bd04(uVar6);
    if (iVar13 != 0) {
      local_48 = "cached PMKSA available - ignore it since STA sent EAPOL-Start";
      FUN_00033bd0(param_1,iVar12 + 8,8,1);
      FUN_0002bcea(*(undefined4 *)(iVar12 + 0x9c),iVar13);
    }
    iVar13 = *(int *)(iVar12 + 0x5c);
    *(undefined1 *)(iVar13 + 0x29) = 1;
    *(int *)(iVar13 + 0xb4) = *(int *)(iVar13 + 0xb4) + 1;
    FUN_0006e928(*(undefined4 *)(iVar13 + 0x10c));
    FUN_0002d1f8(*(undefined4 *)(iVar12 + 0x9c),5);
    break;
  case 2:
    local_48 = "received EAPOL-Logoff from STA";
    FUN_00033bd0(param_1,iVar12 + 8,2,1);
    *(undefined4 *)(iVar12 + 0x7c) = 1;
    FUN_0003dbb0(param_1,iVar12);
    iVar13 = *(int *)(iVar12 + 0x5c);
    *(undefined1 *)(iVar13 + 0x28) = 1;
    *(int *)(iVar13 + 0xb8) = *(int *)(iVar13 + 0xb8) + 1;
    FUN_0006e928(*(undefined4 *)(iVar13 + 0x10c));
    break;
  case 3:
    FUN_000337a0(2,"   EAPOL-Key");
    if (*(int *)(iVar12 + 0x20) << 0x1a < 0) break;
    pcVar9 = "   Dropped key data from unauthorized Supplicant";
    goto LAB_0002590a;
  case 4:
    pcVar9 = "   EAPOL-Encapsulated-ASF-Alert";
LAB_0002590a:
    uVar6 = 2;
LAB_000258ca:
    FUN_000337a0(uVar6,pcVar9);
    break;
  default:
    FUN_000337a0(2,"   unknown IEEE 802.1X packet type");
    *(int *)(*(int *)(iVar12 + 0x5c) + 0xcc) = *(int *)(*(int *)(iVar12 + 0x5c) + 0xcc) + 1;
  }
  FUN_000394f4(*(undefined4 *)(iVar12 + 0x5c));
  return;
LAB_0002cfd0:
  if (((piVar10[0xa7] & 0xd42U) == 0) || ((piVar10[0xa7] & 0xc00U) != 0)) goto LAB_0002ceb0;
  goto LAB_0002ce86;
LAB_0002ceb0:
  FUN_000337a0(2,"WPA: Earlier SNonce did not result in matching MIC");
LAB_0002ceb8:
  pcVar9 = "received EAPOL-Key with invalid MIC";
  goto LAB_0002cdcc;
}
