// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020888、FUN_000450c4、FUN_000204c8、header、overflow，使用字符串 "WPA: RX EAPOL data"，并访问全局量 LAB_000a968a，根据条件分支处理。
// 名称：FUN_000a964c
// 地址：0xa964c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a964c(int *param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *__s2;
  uint uVar19;
  char *pcVar20;
  code *pcVar21;
  void *__src;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  size_t local_14c;
  void *local_148;
  undefined1 auStack_144 [32];
  int local_124;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0xf] == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  FUN_00020888(1,"WPA: RX EAPOL data");
  iVar5 = FUN_000450c4(param_2[0xa7],param_2[0x38]);
  if (param_4 < iVar5 + 0x53U) {
    pcVar7 = "WPA: Ignore too short EAPOL-Key frame";
LAB_000a968a:
    FUN_000204c8(2,pcVar7);
    return;
  }
  iVar10 = param_3 + 0x51;
  bVar1 = *(byte *)(param_3 + 5);
  bVar2 = *(byte *)(param_3 + 6);
  uVar11 = (uint)CONCAT11(bVar1,bVar2);
  uVar12 = (uint)CONCAT11(*(undefined1 *)(iVar10 + iVar5),*(undefined1 *)(iVar10 + iVar5 + 1));
  uVar13 = (uint)*(byte *)(param_3 + 4);
  uVar14 = (uint)*(byte *)((int)param_2 + 0xd);
  uVar15 = (uint)*(byte *)(param_2 + 3);
  uVar16 = (uint)*(byte *)((int)param_2 + 0xb);
  uVar17 = (uint)*(byte *)((int)param_2 + 10);
  uVar19 = uVar11;
  iVar6 = iVar5;
  uVar26 = uVar12;
  FUN_000204c8(2,
               "WPA: Received EAPOL-Key from %02x:%02x:%02x:%02x:%02x:%02x key_info=0x%x type=%u mic_len=%zu key_data_length=%u"
               ,(char)param_2[2],*(undefined1 *)((int)param_2 + 9),uVar17,uVar16,uVar15,uVar14,
               uVar11,uVar13,iVar5,uVar12);
  FUN_00020888(1,"WPA: EAPOL-Key header (ending before Key MIC)",(byte *)(param_3 + 4),0x4d);
  FUN_00020888(1,"WPA: EAPOL-Key Key MIC",iVar10,iVar5);
  uVar18 = (param_4 - 0x53) - iVar5;
  if (uVar18 < uVar12) {
    FUN_000204c8(3,"WPA: Invalid EAPOL-Key frame - key_data overflow (%d > %zu)",uVar12,uVar18,
                 uVar17,uVar16,uVar15,uVar14,uVar19,uVar13,iVar6,uVar26);
    return;
  }
  cVar3 = *(char *)(param_3 + 4);
  if (param_2[0xa5] == 2) {
    if (cVar3 == -2) {
      FUN_000204c8(2,"Workaround: Allow EAPOL-Key with unexpected WPA type in RSN mode",0xfe,param_3
                   ,uVar17,uVar16,uVar15,uVar14,uVar19,uVar13,iVar6,uVar26);
    }
    else if (cVar3 != '\x02') {
      pcVar7 = "Ignore EAPOL-Key with unexpected type %d in RSN mode";
      goto LAB_000a9762;
    }
  }
  else if (cVar3 != -2) {
    pcVar7 = "Ignore EAPOL-Key with unexpected type %d in WPA mode";
LAB_000a9762:
    FUN_000204c8(2,pcVar7,cVar3,param_3,uVar17,uVar16,uVar15,uVar14,uVar19,uVar13,iVar6,uVar26);
    return;
  }
  __s2 = (undefined4 *)(param_3 + 0x11);
  FUN_00020888(2,"WPA: Received Key Nonce",__s2,0x20);
  puVar22 = (undefined4 *)(param_3 + 9);
  FUN_00020888(2,"WPA: Received Replay Counter",puVar22,8);
  if ((int)(uVar11 << 0x12) < 0) {
    pcVar7 = "WPA: Ignore SMK message";
    goto LAB_000a968a;
  }
  uVar19 = uVar11 & 0x800;
  if ((bVar1 & 8) == 0) {
    if ((int)(uVar11 << 0x1c) < 0) {
      if (uVar12 == 0) {
        pcVar7 = "4/4 Pairwise";
        uVar26 = 1;
      }
      else if (iVar5 == 0) {
        if ((int)(uVar11 << 0x13) < 0) {
          pcVar7 = "4/4 Pairwise";
          if (uVar12 == 0x10) {
            uVar26 = 1;
          }
          else {
            pcVar7 = "2/4 Pairwise";
            uVar26 = 0;
          }
        }
        else {
          pcVar7 = "2/4 Pairwise";
          uVar26 = 0;
        }
      }
      else {
        pcVar7 = "2/4 Pairwise";
        uVar26 = uVar19;
      }
    }
    else {
      pcVar7 = "2/2 Group";
      uVar26 = 2;
    }
  }
  else {
    pcVar7 = "Request";
    uVar26 = 3;
  }
  if ((param_2[0xa6] == 0x10) || (param_2[0xa6] == 0x40)) {
    iVar6 = FUN_0004513c(param_2[0xa7]);
    if ((iVar6 == 0) || ((iVar6 = FUN_00045110(param_2[0xa7]), iVar6 != 0 || ((uVar11 & 7) == 3))))
    {
      iVar6 = FUN_0004513c(param_2[0xa7]);
      if ((iVar6 != 0) || ((iVar6 = FUN_00045110(param_2[0xa7]), iVar6 != 0 || ((uVar11 & 7) == 2)))
         ) goto LAB_000a982c;
      pcVar7 = "did not use HMAC-SHA1-AES with CCMP/GCMP";
    }
    else {
      pcVar7 = "advertised support for AES-128-CMAC, but did not use it";
    }
  }
  else {
LAB_000a982c:
    piVar8 = param_2 + 2;
    iVar6 = FUN_00045110(param_2[0xa7]);
    if ((iVar6 == 0) || ((bVar2 & 7) == 0)) {
      if ((bVar1 & 8) == 0) {
        iVar6 = FUN_000a67ac((undefined4 *)((int)param_2 + 0x21d),puVar22);
        if (iVar6 != 0) goto LAB_000a99ee;
        if (uVar26 != 0) {
          if ((((uVar26 != 1) || (-1 < (char)param_2[0x9d])) || (param_2[6] != 10)) ||
             (iVar6 = memcmp(puVar22,(void *)((int)param_2 + 0x96),8), iVar6 != 0))
          goto LAB_000a99d4;
          FUN_000a721c(param_1,piVar8,uVar19,
                       "Try to process received EAPOL-Key 4/4 based on old Replay Counter and SNonce from an earlier EAPOL-Key 1/4"
                      );
          goto LAB_000a9992;
        }
        iVar6 = FUN_000a67ac((int)param_2 + 0x241,puVar22);
        if (iVar6 == 0) {
LAB_000a99d4:
          pcVar20 = "received EAPOL-Key %s with unexpected replay counter";
LAB_000a99ae:
          FUN_000a721c(param_1,piVar8,0,pcVar20,pcVar7);
          iVar5 = (int)param_2 + 0x21d;
          do {
            if (*(char *)(iVar5 + 8) == '\0') break;
            iVar6 = iVar5 + 9;
            FUN_00020888(2,"pending replay counter",iVar5,8);
            iVar5 = iVar6;
          } while (iVar6 != (int)param_2 + 0x241);
          FUN_00020888(2,"received replay counter",puVar22,8);
          return;
        }
        if (param_2[6] != 10) {
LAB_000a99a4:
          if (param_2[6] == 10) {
            pcVar20 = "ignore retransmitted EAPOL-Key %s - SNonce did not change";
            goto LAB_000a99ae;
          }
          goto LAB_000a99d4;
        }
        iVar6 = memcmp((undefined4 *)((int)param_2 + 0x56),__s2,0x20);
        if (iVar6 == 0) goto LAB_000a99a4;
        FUN_000a721c(param_1,piVar8,0,
                     "Process SNonce update from STA based on retransmitted EAPOL-Key 1/4");
        puVar25 = (undefined4 *)((int)param_2 + 0x76);
        puVar24 = (undefined4 *)((int)param_2 + 0x56);
        do {
          puVar23 = puVar24 + 1;
          *puVar25 = *puVar24;
          puVar25 = puVar25 + 1;
          puVar24 = puVar23;
        } while (puVar23 != (undefined4 *)((int)param_2 + 0x76));
        *(byte *)(param_2 + 0x9d) = *(byte *)(param_2 + 0x9d) | 0xc0;
        *(undefined4 *)((int)param_2 + 0x96) = *(undefined4 *)((int)param_2 + 0x21d);
        *(undefined4 *)((int)param_2 + 0x9a) = *(undefined4 *)((int)param_2 + 0x221);
LAB_000a98e4:
        iVar6 = param_2[6];
        if ((1 < iVar6 - 7U) &&
           ((-1 < (int)((uint)*(byte *)(param_2 + 0x9d) << 0x19) || (iVar6 != 10)))) {
          pcVar7 = "received EAPOL-Key msg 2/4 in invalid state (%d) - dropped";
          goto LAB_000a9900;
        }
        FUN_000b3e40(__s2,0x20);
        if (*(char *)(param_2[1] + 0xca) != '\0') {
          FUN_000204c8(2,
                       "WPA: Reject 4-way handshake to collect more entropy for random number generation"
                      );
          FUN_000b41e4();
          FUN_000a68b4(param_1,piVar8,2);
          return;
        }
      }
      else {
        if ((param_2[0xa0] != 0) &&
           (iVar6 = memcmp(puVar22,(void *)((int)param_2 + 0x276),8), iVar6 < 1)) {
          pcVar7 = "received EAPOL-Key request with replayed counter";
          goto LAB_000a97da;
        }
LAB_000a99ee:
        if (uVar26 == 1) {
LAB_000a9992:
          iVar6 = param_2[6];
          if ((iVar6 != 10) || (*(char *)((int)param_2 + 0x212) == '\0')) {
            pcVar7 = "received EAPOL-Key msg 4/4 in invalid state (%d) - dropped";
LAB_000a9900:
            FUN_000a721c(param_1,piVar8,1,pcVar7,iVar6);
            return;
          }
        }
        else if (uVar26 == 2) {
          iVar6 = param_2[7];
          if ((iVar6 != 1) || (*(char *)((int)param_2 + 0x212) == '\0')) {
            pcVar7 = "received EAPOL-Key msg 2/2 in invalid state (%d) - dropped";
            goto LAB_000a9900;
          }
        }
        else if (uVar26 == 0) goto LAB_000a98e4;
      }
      FUN_000a721c(param_1,piVar8,0,"received EAPOL-Key frame (%s)",pcVar7);
      if ((int)(uVar11 << 0x18) < 0) {
        pcVar7 = "received invalid EAPOL-Key: Key Ack set";
      }
      else {
        if (((param_2[0xa7] & 0x3c0000U) != 0) || ((int)(uVar11 << 0x17) < 0)) {
          *(undefined1 *)(param_2 + 0xd) = 0;
          if ((*(char *)((int)param_2 + 0x212) == '\0') ||
             (__src = (void *)(*(byte *)(param_2 + 0x9d) & 0x40),
             (*(byte *)(param_2 + 0x9d) & 0x40) != 0)) {
            if ((bVar1 & 8) != 0) {
LAB_000a9e2c:
              pcVar7 = "received EAPOL-Key request with invalid MIC";
              goto LAB_000a9a18;
            }
          }
          else {
            if (iVar5 != 0) {
              iVar6 = FUN_000a67d4(param_2[0xa7],param_2[0x38],param_2 + 0x3d,param_3,param_4);
              if (iVar6 != 0) {
                if ((uVar26 == 1) && ((char)param_2[0x9d] < '\0')) {
                  local_148 = __src;
                  memset(auStack_144,(int)__src,0x11c);
LAB_000a9ad2:
                  if (((param_2[0xa7] & 0xd42U) == 0) || ((param_2[0xa7] & 0xc00U) != 0)) {
                    local_14c = param_2[0x38];
                    __src = (void *)((int)param_2 + 0x9e);
                  }
                  else {
                    __src = (void *)FUN_000a63ba(*param_2,piVar8,(int)param_2 + 0xe,__src,&local_14c
                                                 ,&local_148);
                    if (__src == (void *)0x0) goto LAB_000a9afc;
                  }
                  iVar6 = FUN_000a6cd4(param_2,(undefined4 *)((int)param_2 + 0x76),__src,local_14c,
                                       auStack_144);
                  if (-1 < iVar6) {
                    iVar6 = FUN_000a67d4(param_2[0xa7],local_14c,auStack_144,param_3,param_4);
                    sVar4 = local_14c;
                    if (iVar6 != 0) goto LAB_000a9c1c;
                    if (__src != (void *)((int)param_2 + 0x9e)) {
                      memcpy((void *)((int)param_2 + 0x9e),__src,local_14c);
                      param_2[0x38] = sVar4;
                    }
                    FUN_000204c8(2,"WPA: Earlier SNonce resulted in matching MIC");
                    *(byte *)(param_2 + 0x9d) = *(byte *)(param_2 + 0x9d) & 0x7f;
                    if ((local_148 != (void *)0x0) && ((param_2[0xa7] & 0xd42U) != 0)) {
                      pcVar21 = *(code **)(*(int *)(*param_2 + 0xe0) + 0x40);
                      if ((pcVar21 == (code *)0x0) ||
                         (iVar6 = (*pcVar21)(*(undefined4 *)(*param_2 + 0xe4),piVar8), iVar6 < 0))
                      goto LAB_000a9b04;
                    }
                    puVar25 = (undefined4 *)((int)param_2 + 0x56);
                    puVar24 = (undefined4 *)((int)param_2 + 0x76);
                    do {
                      puVar23 = puVar24 + 1;
                      *puVar25 = *puVar24;
                      puVar25 = puVar25 + 1;
                      puVar24 = puVar23;
                    } while (puVar23 != (undefined4 *)((int)param_2 + 0x96));
                    memcpy(param_2 + 0x3d,auStack_144,0x11c);
                    FUN_000202ce(auStack_144,0x11c);
                    *(undefined1 *)((int)param_2 + 0x212) = 1;
                    goto LAB_000a9ba6;
                  }
                  goto LAB_000a9afc;
                }
                goto LAB_000a9b04;
              }
            }
LAB_000a9ba6:
            *(undefined1 *)(param_2 + 0xd) = 1;
            FUN_000257a0(&LAB_000a9544_1,param_1,param_2);
            param_2[0xab] = 0;
            if ((bVar1 & 8) != 0) {
              if ((char)param_2[0xd] == '\0') goto LAB_000a9e2c;
              param_2[0xa0] = 1;
              *(undefined4 *)((int)param_2 + 0x276) = *puVar22;
              *(undefined4 *)((int)param_2 + 0x27a) = *(undefined4 *)(param_3 + 0xd);
              if ((int)(uVar11 << 0x15) < 0) {
                FUN_000a721c(param_1,piVar8,1,
                             "received EAPOL-Key Error Request (STA detected Michael MIC failure (group=%d))"
                             ,(bVar2 & 8) == 0);
                if ((bVar2 & 8) == 0) {
                  if (param_1[0x13] != 8) {
                    pcVar7 = "ignore Michael MIC failure report since group cipher is not TKIP";
                    goto LAB_000a9c10;
                  }
                }
                else if (param_2[0xa6] != 8) {
                  pcVar7 = "ignore Michael MIC failure report since pairwise cipher is not TKIP";
                  goto LAB_000a9c10;
                }
                if ((*(code **)(param_1[0x38] + 8) != (code *)0x0) &&
                   (iVar5 = (**(code **)(param_1[0x38] + 8))(param_1[0x39],piVar8), 0 < iVar5)) {
                  return;
                }
                param_2[0xaa] = param_2[0xaa] + 1;
                param_1[1] = param_1[1] + 1;
              }
              else {
                if ((bVar2 & 8) == 0) {
                  if (((uVar12 == 0) ||
                      (iVar5 = FUN_00047462(iVar10 + iVar5 + 2,uVar12,auStack_144), iVar5 != 0)) ||
                     (local_124 == 0)) {
                    FUN_000a713a(param_1,piVar8,1,"received EAPOL-Key Request for GTK rekeying");
                    FUN_000257a0(0xa7157,param_1,0);
                    for (piVar8 = (int *)*param_1; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                      if (piVar8[3] != 0) {
                        FUN_000a713a(param_1,0,0,"skip new GTK rekey - already in process");
                        goto LAB_000a9cd0;
                      }
                    }
                    FUN_000a7156(param_1);
                  }
                  goto LAB_000a9cd0;
                }
                pcVar7 = "received EAPOL-Key Request for new 4-Way Handshake";
LAB_000a9c10:
                FUN_000a713a(param_1,piVar8,1,pcVar7);
              }
              FUN_000a685a(param_2);
              goto LAB_000a9cd0;
            }
          }
          puVar25 = (undefined4 *)((int)param_2 + 0x21d);
          do {
            if ((*(char *)(puVar25 + 2) != '\0') && (iVar5 = memcmp(puVar22,puVar25,8), iVar5 == 0))
            {
              *(undefined1 *)(puVar25 + 2) = 0;
            }
            puVar25 = (undefined4 *)((int)puVar25 + 9);
          } while ((undefined4 *)((int)param_2 + 0x241) != puVar25);
          if (uVar26 == 0) {
            puVar22 = (undefined4 *)((int)param_2 + 0x241);
            puVar25 = (undefined4 *)((int)param_2 + 0x21d);
            do {
              puVar24 = puVar25 + 1;
              *puVar22 = *puVar25;
              puVar22 = puVar22 + 1;
              puVar25 = puVar24;
            } while (puVar24 != (undefined4 *)((int)param_2 + 0x241));
          }
          else {
            uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)((int)param_2 + 0x241) = 0;
            *(undefined4 *)((int)param_2 + 0x245) = uVar9;
            *(undefined4 *)((int)param_2 + 0x249) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)param_2 + 0x24d) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)((int)param_2 + 0x251) = 0;
            *(undefined4 *)((int)param_2 + 0x255) = uVar9;
            *(undefined4 *)((int)param_2 + 0x259) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)param_2 + 0x25d) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)((int)param_2 + 0x25d) = 0;
            *(undefined4 *)((int)param_2 + 0x261) = uVar9;
          }
          piVar8 = param_2;
          do {
            if (*(char *)((int)piVar8 + 0x225) != '\0') {
              *(undefined1 *)((int)piVar8 + 0x225) = 0;
            }
            piVar8 = (int *)((int)piVar8 + 9);
          } while (piVar8 != param_2 + 9);
LAB_000a9cd0:
          free((void *)param_2[0x9b]);
          iVar5 = FUN_00025314(param_3,param_4);
          param_2[0x9b] = iVar5;
          if (iVar5 == 0) {
            return;
          }
          param_2[0x9c] = param_4;
          *(byte *)(param_2 + 0x9d) =
               *(byte *)(param_2 + 0x9d) & 0xdf | (byte)(((uVar11 & 0x3ff) >> 9) << 5);
          *(undefined1 *)((int)param_2 + 0x31) = 1;
          *(char *)((int)param_2 + 0x32) = (char)((uVar11 & 0xf) >> 3);
          if ((bVar1 & 8) != 0) {
            uVar19 = 1;
          }
          *(char *)((int)param_2 + 0x33) = (char)uVar19;
          puVar22 = (undefined4 *)((int)param_2 + 0x56);
          do {
            puVar25 = __s2 + 1;
            *puVar22 = *__s2;
            puVar22 = puVar22 + 1;
            __s2 = puVar25;
          } while (puVar25 != (undefined4 *)(param_3 + 0x31));
          FUN_000a8dde(param_2);
          return;
        }
        pcVar7 = "received invalid EAPOL-Key: Key MIC not set";
      }
LAB_000a9a18:
      uVar9 = 1;
      goto LAB_000a97dc;
    }
    pcVar7 = "did not use EAPOL-Key descriptor version 0 as required for AKM-defined cases";
  }
LAB_000a97da:
  uVar9 = 2;
LAB_000a97dc:
  FUN_000a713a(param_1,param_2 + 2,uVar9,pcVar7);
  return;
LAB_000a9c1c:
  if (((param_2[0xa7] & 0xd42U) == 0) || ((param_2[0xa7] & 0xc00U) != 0)) goto LAB_000a9afc;
  goto LAB_000a9ad2;
LAB_000a9afc:
  FUN_000204c8(2,"WPA: Earlier SNonce did not result in matching MIC");
LAB_000a9b04:
  pcVar7 = "received EAPOL-Key with invalid MIC";
  goto LAB_000a9a18;
}
