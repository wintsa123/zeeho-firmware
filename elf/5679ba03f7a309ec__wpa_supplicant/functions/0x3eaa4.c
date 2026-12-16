// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020888、memcmp、FUN_000204c8、FUN_0003e59c、M2，使用字符串 "TDLS: Received Data frame encapsulation"，并访问全局量 LAB_0003eaf0，按多分支选择处理路径。
// 名称：FUN_0003eaa4
// 地址：0x3eaa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003eaa4(int param_1,undefined1 *param_2,char *param_3,uint param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  size_t sVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [4];
  int local_11c;
  undefined1 auStack_f8 [8];
  void *local_f0;
  uint local_ec;
  int local_b8;
  uint local_b4;
  int local_7c;
  int local_78;
  uint local_74;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [20];
  undefined1 local_34;
  undefined2 local_32;

  FUN_00020888(2,"TDLS: Received Data frame encapsulation");
  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    iVar4 = memcmp(param_2,(void *)(param_1 + 0x44d),6);
    if (iVar4 != 0) {
      if (param_4 < 3) {
        pcVar8 = "TDLS: Drop too short frame";
LAB_0003eaf0:
        uVar3 = 3;
        goto LAB_0003eaca;
      }
      uVar10 = (uint)(byte)param_3[2];
      if ((*param_3 != '\x02') || (param_3[1] != '\f')) {
        FUN_000204c8(3,"TDLS: Invalid frame - payloadtype=%u category=%u action=%u",*param_3,
                     param_3[1],uVar10);
        return;
      }
      switch(uVar10) {
      case 0:
        FUN_0003e59c(param_1,param_2,param_3,param_4);
        return;
      case 1:
        uVar10 = (uint)(byte)param_2[5];
        uVar15 = (uint)(byte)param_2[4];
        uVar16 = (uint)(byte)param_2[3];
        uVar17 = (uint)(byte)param_2[2];
        FUN_000204c8(2,
                     "TDLS: Received TDLS Setup Response / TPK M2 (Peer %02x:%02x:%02x:%02x:%02x:%02x)"
                     ,*param_2,param_2[1],uVar17,uVar16,uVar15,uVar10);
        for (piVar18 = *(int **)(param_1 + 0x4c4); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18)
        {
          iVar4 = memcmp(piVar18 + 3,param_2,6);
          if (iVar4 == 0) {
            if (piVar18[2] == 0) {
              uVar23 = param_2[5];
              pcVar8 =
              "TDLS: We were not the initiator, so ignore TPK M2 from %02x:%02x:%02x:%02x:%02x:%02x"
              ;
              uVar22 = param_2[4];
              uVar21 = param_2[3];
              uVar20 = param_2[2];
              uVar12 = param_2[1];
              uVar9 = *param_2;
              goto LAB_0003f4ba;
            }
            if (piVar18[0x4c] != 0) {
              uVar23 = param_2[5];
              pcVar8 =
              "TDLS: Ignore incoming TPK M2 retry, from %02x:%02x:%02x:%02x:%02x:%02x as TPK M3 was already sent"
              ;
              uVar22 = param_2[4];
              uVar21 = param_2[3];
              uVar20 = param_2[2];
              uVar12 = param_2[1];
              uVar9 = *param_2;
              goto LAB_0003f4ba;
            }
            FUN_0003dc4c(param_1,piVar18);
            if (param_4 < 6) goto LAB_0003ebbe;
            if (*(short *)(param_3 + 3) != 0) {
              FUN_000204c8(3,"TDLS: Status code in TPK M2: %u",*(short *)(param_3 + 3),param_3[4],
                           uVar17,uVar16,uVar15,uVar10);
              goto LAB_0003ebbe;
            }
            cVar1 = param_3[5];
            FUN_000204c8(2,"TDLS: Dialog Token in TPK M2 %d",cVar1,param_3[4],uVar17,uVar16,uVar15,
                         uVar10);
            if (param_4 < 8) goto LAB_0003ebbe;
            *(undefined2 *)(piVar18 + 0x56) = *(undefined2 *)(param_3 + 6);
            iVar4 = FUN_00047462(param_3 + 8,param_4 - 8,auStack_f8);
            if (iVar4 < 0) {
              FUN_000204c8(2,"TDLS: Failed to parse IEs in TPK M2 - ignore as an interop workaround"
                          );
            }
            if ((local_78 == 0) || (local_74 < 0x12)) {
              FUN_000204c8(3,"TDLS: No valid Link Identifier IE in TPK M2");
              goto LAB_0003ec28;
            }
            FUN_00020888(2,"TDLS: Link ID Received from TPK M2");
            iVar4 = memcmp((void *)(param_1 + 0x45c),(void *)(local_78 + 2),6);
            if (iVar4 != 0) {
              FUN_000204c8(3,"TDLS: TPK M2 from different BSS");
              uVar3 = 7;
              goto LAB_0003ec52;
            }
            iVar4 = FUN_0003dcfc(auStack_f8,piVar18);
            if (((((iVar4 < 0) || (iVar4 = FUN_0003da08(auStack_58,piVar18 + 0x60), iVar4 < 0)) ||
                 (iVar4 = FUN_0003da64(auStack_54,piVar18 + 0x61), iVar4 < 0)) ||
                ((iVar4 = FUN_0003dca4(auStack_f8,piVar18), iVar4 < 0 ||
                 (iVar4 = FUN_0003dab8(auStack_48,piVar18 + 100), iVar4 < 0)))) ||
               ((iVar4 = FUN_0003db04(auStack_f8,piVar18), iVar4 < 0 ||
                ((iVar4 = FUN_0003db6c(auStack_f8,piVar18), iVar4 < 0 ||
                 (iVar4 = FUN_0003dbdc(auStack_f8,piVar18), iVar4 < 0)))))) goto LAB_0003ec28;
            *(undefined1 *)(piVar18 + 0x65) = local_34;
            iVar4 = FUN_0003d94c(auStack_f8,piVar18);
            if (iVar4 < 0) goto LAB_0003ec28;
            *(undefined2 *)((int)piVar18 + 0x196) = local_32;
            if (*(int *)(param_1 + 0x478) == 1) {
              piVar18[0x40] = 1;
              piVar18[0x3e] = 0;
              goto LAB_0003ed36;
            }
            if (((local_b8 == 0) || (local_b4 < 0x54)) || (local_f0 == (void *)0x0)) {
              FUN_000204c8(3,"TDLS: No FTIE or RSN IE in TPK M2");
              uVar3 = 0x26;
              goto LAB_0003ec52;
            }
            FUN_00020888(2,"TDLS: RSN IE Received from TPK M2",local_f0,local_ec);
            uVar10 = local_ec;
            pvVar6 = local_f0;
            if (local_ec < 0x51) {
              if ((local_ec == piVar18[0x29]) &&
                 (iVar4 = memcmp((void *)((int)piVar18 + 0x52),local_f0,local_ec), iVar4 == 0)) {
                iVar4 = FUN_00046816(pvVar6,uVar10,auStack_120);
                if (iVar4 < 0) {
                  pcVar8 = "TDLS: Failed to parse RSN IE in TPK M2";
                  goto LAB_0003eea0;
                }
                if (local_11c != 0x10) {
                  FUN_000204c8(3,"TDLS: No acceptable cipher in TPK M2");
                  uVar3 = 0x2a;
                  goto LAB_0003ec52;
                }
                FUN_000204c8(2,"TDLS: Using CCMP for direct link");
                FUN_00020888(2,"TDLS: FTIE Received from TPK M2",local_b8,0x54);
                iVar4 = memcmp((void *)((int)piVar18 + 0x12),(undefined4 *)(local_b8 + 0x34),0x20);
                if (iVar4 != 0) {
                  pcVar8 =
                  "TDLS: FTIE SNonce in TPK M2 does not match with FTIE SNonce used in TPK M1";
                  goto LAB_0003eaf0;
                }
                puVar11 = (undefined4 *)((int)piVar18 + 0x32);
                puVar14 = (undefined4 *)(local_b8 + 0x14);
                do {
                  puVar13 = puVar14 + 1;
                  *puVar11 = *puVar14;
                  puVar11 = puVar11 + 1;
                  puVar14 = puVar13;
                } while (puVar13 != (undefined4 *)(local_b8 + 0x34));
                memcpy(piVar18 + 0x2a,local_f0,local_ec);
                piVar18[0x3e] = local_ec;
                piVar18[0x40] = 0x10;
                if (local_7c == 0) {
                  FUN_000204c8(3,"TDLS: No Key Lifetime IE in TPK M2");
LAB_0003ef7c:
                  uVar3 = 6;
                }
                else {
                  iVar4 = FUN_0003d534(local_7c + 3);
                  FUN_000204c8(2,"TDLS: TPK lifetime %u seconds in TPK M2",iVar4);
                  if (iVar4 != piVar18[0x3f]) {
                    FUN_000204c8(3,"TDLS: Unexpected TPK lifetime %u in TPK M2 (expected %u)");
                    goto LAB_0003ef7c;
                  }
                  FUN_0003d758(piVar18,(void *)(param_1 + 0x44d),(void *)(param_1 + 0x45c));
                  iVar4 = FUN_0003dd4c(2,piVar18,local_78,local_7c,local_b8);
                  if (iVar4 < 0) {
                    FUN_0003e004();
                    goto LAB_0003ebbe;
                  }
                  iVar4 = FUN_0003deb4(param_1,piVar18);
                  if (iVar4 < 0) {
                    FUN_000204c8(2,"TDLS: Try to configure TPK again after STA entry is complete");
                    *(byte *)(piVar18 + 1) = *(byte *)(piVar18 + 1) | 1;
                  }
LAB_0003ed36:
                  *(char *)(piVar18 + 0x41) = cVar1;
                  iVar4 = FUN_0003e048(param_1,piVar18,0);
                  if (-1 < iVar4) {
                    FUN_000204c8(2,"TDLS: Sending TDLS Setup Confirm / TPK Handshake Message 3");
                    if (*(int *)(param_1 + 0x478) == 1) {
                      iVar4 = 0;
                    }
                    else {
                      iVar4 = piVar18[0x29] + 0x5b;
                    }
                    pvVar6 = (void *)FUN_000252ba(iVar4 + 1);
                    if (pvVar6 != (void *)0x0) {
                      if (*(int *)(param_1 + 0x478) == 1) {
                        pvVar7 = pvVar6;
                      }
                      else {
                        sVar19 = piVar18[0x3e];
                        iVar4 = (int)pvVar6 + sVar19;
                        memcpy(pvVar6,piVar18 + 0x2a,sVar19);
                        *(undefined1 *)((int)pvVar6 + sVar19) = 0x37;
                        puVar11 = (undefined4 *)(iVar4 + 0x14);
                        puVar14 = (undefined4 *)((int)piVar18 + 0x32);
                        do {
                          puVar13 = puVar14 + 1;
                          *puVar11 = *puVar14;
                          puVar11 = puVar11 + 1;
                          puVar14 = puVar13;
                        } while (puVar13 != (undefined4 *)((int)piVar18 + 0x52));
                        puVar11 = (undefined4 *)(iVar4 + 0x34);
                        puVar14 = (undefined4 *)((int)piVar18 + 0x12);
                        do {
                          puVar13 = puVar14 + 1;
                          *puVar11 = *puVar14;
                          puVar11 = puVar11 + 1;
                          puVar14 = puVar13;
                        } while (puVar13 != (undefined4 *)((int)piVar18 + 0x32));
                        *(undefined1 *)(iVar4 + 1) = 0x52;
                        uVar3 = piVar18[0x3f];
                        pvVar7 = (void *)FUN_0003ddc0(iVar4 + 0x54,auStack_128);
                        FUN_000204c8(2,"TDLS: TPK lifetime %u seconds",uVar3);
                        FUN_0003d538((int)piVar18 + 0x105,3,local_78,piVar18 + 0x2a,auStack_128,
                                     iVar4,iVar4 + 4);
                      }
                      if (piVar18[0x62] == 0) {
                        uVar10 = 0;
                      }
                      else {
                        uVar10 = 8;
                      }
                      if (piVar18[0x61] != 0) {
                        uVar10 = uVar10 | 2;
                      }
                      if (piVar18[0x60] != 0) {
                        uVar10 = uVar10 | 1;
                      }
                      if (*(char *)(piVar18 + 0x6c) != '\0') {
                        uVar10 = uVar10 | 4;
                      }
                      iVar4 = FUN_0003e0e4(param_1,param_2,2,cVar1,0,uVar10,piVar18[2],pvVar6,
                                           (int)pvVar7 - (int)pvVar6);
                      free(pvVar6);
                      if (-1 < iVar4) {
LAB_0003ee56:
                        if (*(int *)((int)piVar18 + 0x130) != 0) {
                          return;
                        }
                        iVar4 = FUN_0003df84(param_1,piVar18);
                        if (-1 < iVar4) {
                          return;
                        }
                        pcVar8 = "TDLS: Could not enable link";
                        uVar3 = 2;
LAB_0003f0b2:
                        FUN_000204c8(uVar3,pcVar8);
LAB_0003f4e2:
                        FUN_0003e438(param_1,piVar18,0x1a);
                        return;
                      }
                    }
                    goto LAB_0003ebbe;
                  }
LAB_0003ec28:
                  uVar3 = 1;
                }
LAB_0003ec52:
                FUN_0003e544(param_1,param_2,2,cVar1,1,uVar3);
LAB_0003ebbe:
                FUN_0003d8dc(param_1,piVar18);
                return;
              }
              FUN_000204c8(3,"TDLS: RSN IE in TPK M2 does not match with RSN IE used in TPK M1");
              FUN_00020888(2,"TDLS: RSN IE Sent in TPK M1",(void *)((int)piVar18 + 0x52),
                           piVar18[0x29]);
              FUN_00020888(2,"TDLS: RSN IE Received from TPK M2",local_f0,local_ec);
            }
            else {
              pcVar8 = "TDLS: Too long Responder RSN IE in TPK M2";
LAB_0003eea0:
              FUN_000204c8(3,pcVar8);
            }
            uVar3 = 0x48;
            goto LAB_0003ec52;
          }
        }
        uVar23 = param_2[5];
        pcVar8 = "TDLS: No matching peer found for TPK M2: %02x:%02x:%02x:%02x:%02x:%02x";
        uVar22 = param_2[4];
        uVar21 = param_2[3];
        uVar20 = param_2[2];
        uVar12 = param_2[1];
        uVar9 = *param_2;
        break;
      case 2:
        uVar10 = (uint)(byte)param_2[5];
        uVar15 = (uint)(byte)param_2[4];
        uVar16 = (uint)(byte)param_2[3];
        uVar17 = (uint)(byte)param_2[2];
        FUN_000204c8(2,
                     "TDLS: Received TDLS Setup Confirm / TPK M3 (Peer %02x:%02x:%02x:%02x:%02x:%02x)"
                     ,*param_2,param_2[1],uVar17,uVar16,uVar15,uVar10);
        for (piVar18 = *(int **)(param_1 + 0x4c4); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18)
        {
          iVar4 = memcmp(piVar18 + 3,param_2,6);
          if (iVar4 == 0) {
            FUN_0003dc4c(param_1,piVar18,1);
            if (param_4 < 6) goto LAB_0003f4e2;
            if (*(short *)(param_3 + 3) != 0) {
              FUN_000204c8(3,"TDLS: Status code in TPK M3: %u",*(short *)(param_3 + 3),param_3[4],
                           uVar17,uVar16,uVar15,uVar10);
              goto LAB_0003f4e2;
            }
            iVar4 = FUN_00047462(param_3 + 6,param_4 - 6,auStack_f8);
            if (iVar4 < 0) {
              FUN_000204c8(2,
                           "TDLS: Failed to parse KDEs in TPK M3 - ignore as an interop workaround")
              ;
            }
            if ((local_78 == 0) || (local_74 < 0x12)) {
              pcVar8 = "TDLS: No Link Identifier IE in TPK M3";
            }
            else {
              FUN_00020888(2,"TDLS: Link ID Received from TPK M3");
              iVar4 = memcmp((void *)(param_1 + 0x45c),(void *)(local_78 + 2),6);
              if (iVar4 == 0) {
                if (*(int *)(param_1 + 0x478) == 1) {
LAB_0003f1c0:
                  iVar4 = FUN_0003e048(param_1,piVar18,0);
                  if (iVar4 < 0) goto LAB_0003f4e2;
                  goto LAB_0003ee56;
                }
                if ((local_b8 == 0) || (local_b4 < 0x54)) {
                  pcVar8 = "TDLS: No FTIE in TPK M3";
                }
                else {
                  FUN_00020888(2,"TDLS: FTIE Received from TPK M3",local_b8,0x54);
                  if (local_f0 == (void *)0x0) {
                    pcVar8 = "TDLS: No RSN IE in TPK M3";
                  }
                  else {
                    FUN_00020888(2,"TDLS: RSN IE Received from TPK M3",local_f0,local_ec);
                    if ((local_ec == piVar18[0x3e]) &&
                       (iVar4 = memcmp(local_f0,piVar18 + 0x2a,local_ec), iVar4 == 0)) {
                      iVar4 = memcmp((void *)((int)piVar18 + 0x32),(void *)(local_b8 + 0x14),0x20);
                      if (iVar4 == 0) {
                        iVar4 = memcmp((void *)((int)piVar18 + 0x12),(void *)(local_b8 + 0x34),0x20)
                        ;
                        if (iVar4 == 0) {
                          if (local_7c != 0) {
                            FUN_00020888(2,"TDLS: Timeout IE Received from TPK M3",local_7c,7);
                            iVar4 = FUN_0003d534(local_7c + 3);
                            FUN_000204c8(2,"TDLS: TPK lifetime %u seconds in TPK M3",iVar4);
                            if (iVar4 == piVar18[0x3f]) {
                              iVar4 = FUN_0003dd4c(3,piVar18,local_78,local_7c,local_b8);
                              if (-1 < iVar4) {
                                iVar4 = FUN_0003deb4(param_1,piVar18);
                                if (iVar4 < 0) {
                                  FUN_000204c8(2,
                                               "TDLS: Try to configure TPK again after STA entry is complete"
                                              );
                                  *(byte *)(piVar18 + 1) = *(byte *)(piVar18 + 1) | 1;
                                }
                                goto LAB_0003f1c0;
                              }
                              FUN_0003e004();
                            }
                            else {
                              FUN_000204c8(3,
                                           "TDLS: Unexpected TPK lifetime %u in TPK M3 (expected %u)"
                                           ,iVar4);
                            }
                            goto LAB_0003f4e2;
                          }
                          pcVar8 = "TDLS: No Key Lifetime IE in TPK M3";
                        }
                        else {
                          pcVar8 =
                          "TDLS: FTIE SNonce in TPK M3 does not match with FTIE SNonce used in TPK M1"
                          ;
                        }
                      }
                      else {
                        pcVar8 =
                        "TDLS: FTIE ANonce in TPK M3 does not match with FTIE ANonce used in TPK M2"
                        ;
                      }
                    }
                    else {
                      pcVar8 = "TDLS: RSN IE in TPK M3 does not match with the one sent in TPK M2";
                    }
                  }
                }
              }
              else {
                pcVar8 = "TDLS: TPK M3 from diff BSS";
              }
            }
            uVar3 = 3;
            goto LAB_0003f0b2;
          }
        }
        uVar23 = param_2[5];
        pcVar8 = "TDLS: No matching peer found for TPK M3: %02x:%02x:%02x:%02x:%02x:%02x";
        uVar22 = param_2[4];
        uVar21 = param_2[3];
        uVar20 = param_2[2];
        uVar12 = param_2[1];
        uVar9 = *param_2;
        break;
      case 3:
        for (piVar18 = *(int **)(param_1 + 0x4c4); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18)
        {
          iVar4 = memcmp(piVar18 + 3,param_2,6);
          if (iVar4 == 0) {
            uVar2 = *(undefined2 *)(param_3 + 3);
            FUN_000204c8(2,
                         "TDLS: TDLS Teardown Request from %02x:%02x:%02x:%02x:%02x:%02x (reason code %u)"
                         ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar2);
            iVar4 = FUN_00047462(param_3 + 5,param_4 - 5,auStack_f8);
            if (iVar4 < 0) {
              FUN_000204c8(2,
                           "TDLS: Failed to parse IEs in Teardown - ignore as an interop workaround"
                          );
            }
            if ((local_78 == 0) || (local_74 < 0x12)) {
              pcVar8 = "TDLS: No Link Identifier IE in TDLS Teardown";
              goto LAB_0003eaf0;
            }
            if (((*(int *)(param_1 + 0x478) == 1) || (piVar18[0x4a] == 0)) || (piVar18[0x4c] == 0))
            goto LAB_0003ebbe;
            if ((local_b8 == 0) || (local_b4 < 0x54)) {
              pcVar8 = "TDLS: No FTIE in TDLS Teardown";
              goto LAB_0003eaf0;
            }
            FUN_0003ddea((int)piVar18 + 0x105,uVar2,*(undefined1 *)(piVar18 + 0x41),local_78,
                         local_b8,auStack_120);
            iVar4 = FUN_000252fa(auStack_120,local_b8 + 4,0x10);
            if (iVar4 == 0) goto LAB_0003ebbe;
            FUN_000204c8(3,"TDLS: Invalid MIC in Teardown - dropping packet");
            uVar23 = param_2[5];
            pcVar8 =
            "TDLS: MIC failure for TDLS Teardown Request from %02x:%02x:%02x:%02x:%02x:%02x";
            uVar22 = param_2[4];
            uVar21 = param_2[3];
            uVar20 = param_2[2];
            uVar12 = param_2[1];
            uVar9 = *param_2;
            goto LAB_0003f276;
          }
        }
        uVar23 = param_2[5];
        pcVar8 = "TDLS: No matching entry found for Teardown %02x:%02x:%02x:%02x:%02x:%02x";
        uVar22 = param_2[4];
        uVar21 = param_2[3];
        uVar20 = param_2[2];
        uVar12 = param_2[1];
        uVar9 = *param_2;
        break;
      default:
        pcVar8 = "TDLS: Ignore TDLS frame action code %u";
        param_4 = uVar10;
LAB_0003f2a4:
        FUN_000204c8(2,pcVar8,param_4);
        return;
      case 10:
        FUN_000204c8(2,"TDLS: Discovery Request from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                     param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        if (param_4 < 0x18) {
          pcVar8 = "TDLS Discovery Request is too short: %d";
          goto LAB_0003f2a4;
        }
        cVar1 = param_3[3];
        iVar4 = FUN_00047462(param_3 + 4,param_4 - 4,auStack_f8);
        if (iVar4 < 0) {
          FUN_000204c8(2,
                       "TDLS: Failed to parse IEs in Discovery Request - ignore as an interop workaround"
                      );
        }
        if (local_78 != 0) {
          iVar4 = memcmp((void *)(param_1 + 0x45c),(void *)(local_78 + 2),6);
          if (iVar4 == 0) {
            iVar4 = FUN_0003d998(param_1 + 0x4c4,param_2,0);
            if (iVar4 == 0) {
              return;
            }
            FUN_000204c8(2,
                         "TDLS: Sending TDLS Discovery Response (peer %02x:%02x:%02x:%02x:%02x:%02x)"
                         ,*(undefined1 *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 0xd),
                         *(undefined1 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0xf),
                         *(undefined1 *)(iVar4 + 0x10),*(undefined1 *)(iVar4 + 0x11));
            if (*(int *)(param_1 + 0x478) != 1) {
              *(undefined1 *)(iVar4 + 0x52) = 0x30;
              *(undefined1 *)(iVar4 + 0x54) = 1;
              *(undefined1 *)(iVar4 + 0x57) = 0xf;
              *(undefined1 *)(iVar4 + 0x58) = 0xac;
              *(undefined1 *)(iVar4 + 0x59) = 7;
              *(undefined1 *)(iVar4 + 0x5d) = 0xf;
              *(undefined1 *)(iVar4 + 0x5e) = 0xac;
              *(undefined1 *)(iVar4 + 0x5a) = 1;
              *(undefined1 *)(iVar4 + 0x60) = 1;
              *(undefined1 *)(iVar4 + 99) = 0xf;
              *(undefined1 *)(iVar4 + 100) = 0xac;
              *(undefined1 *)(iVar4 + 0x65) = 7;
              *(undefined1 *)(iVar4 + 0x66) = 0xc;
              *(undefined4 *)(iVar4 + 0xa4) = 0x16;
              *(undefined1 *)(iVar4 + 0x53) = 0x14;
              *(undefined1 *)(iVar4 + 0x55) = 0;
              *(undefined1 *)(iVar4 + 0x56) = 0;
              *(undefined1 *)(iVar4 + 0x5c) = 0;
              *(undefined1 *)(iVar4 + 0x5f) = 4;
              *(undefined1 *)(iVar4 + 0x5b) = 0;
              *(undefined1 *)(iVar4 + 0x61) = 0;
              *(undefined1 *)(iVar4 + 0x62) = 0;
              *(undefined1 *)(iVar4 + 0x67) = 2;
              FUN_00020888(2,"TDLS: RSN IE for Discovery Response",iVar4 + 0x52,0x16);
            }
            if (*(int *)(param_1 + 0x478) == 1) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(iVar4 + 0xa4) + 7;
            }
            pvVar6 = (void *)FUN_000252ba(iVar5 + 1);
            if (pvVar6 == (void *)0x0) {
              FUN_0003d880(param_1,iVar4);
              return;
            }
            if (*(int *)(param_1 + 0x478) == 1) {
              pvVar7 = pvVar6;
            }
            else {
              sVar19 = *(size_t *)(iVar4 + 0xa4);
              memcpy(pvVar6,(void *)(iVar4 + 0x52),sVar19);
              *(undefined4 *)(iVar4 + 0xfc) = 0xa8c0;
              pvVar7 = (void *)FUN_0003ddc0((int)pvVar6 + sVar19,auStack_120);
              FUN_000204c8(2,"TDLS: TPK lifetime %u seconds",*(undefined4 *)(iVar4 + 0xfc));
            }
            FUN_0003e0e4(param_1,iVar4 + 0xc,0xe,cVar1,0,0,0,pvVar6,(int)pvVar7 - (int)pvVar6);
            free(pvVar6);
            return;
          }
          uVar23 = *(undefined1 *)(local_78 + 7);
          uVar12 = *(undefined1 *)(local_78 + 3);
          uVar9 = *(undefined1 *)(local_78 + 2);
          uVar22 = *(undefined1 *)(local_78 + 6);
          uVar21 = *(undefined1 *)(local_78 + 5);
          uVar20 = *(undefined1 *)(local_78 + 4);
          pcVar8 = "TDLS: Discovery Request from different  BSS %02x:%02x:%02x:%02x:%02x:%02x";
LAB_0003f276:
          uVar3 = 2;
          goto LAB_0003f278;
        }
        pcVar8 = "TDLS: Link ID not found in Discovery Request";
        goto LAB_0003eac8;
      }
LAB_0003f4ba:
      uVar3 = 3;
LAB_0003f278:
      FUN_000204c8(uVar3,pcVar8,uVar9,uVar12,uVar20,uVar21,uVar22,uVar23);
      return;
    }
    pcVar8 = "TDLS: Discard copy of own message";
  }
  else {
    pcVar8 = "TDLS: Discard message - TDLS disabled or unsupported by driver";
  }
LAB_0003eac8:
  uVar3 = 2;
LAB_0003eaca:
  FUN_000204c8(uVar3,pcVar8);
  return;
}
