// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、message、FUN_00020888、x、length，使用字符串 "IKEV2: Received message (len %lu)"，并访问全局量 LAB_0007b316，按多分支选择处理路径。
// 名称：FUN_0007b2f8
// 地址：0x7b2f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b2f8(int *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  undefined4 uVar6;
  void *__ptr;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 extraout_r2;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint extraout_r3;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  undefined1 **ppuVar21;
  int *__s2;
  undefined1 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  size_t sVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint local_e4;
  int local_d8;
  undefined1 auStack_d4 [20];
  byte *local_c0;
  int iStack_bc;
  undefined1 *local_b8;
  uint uStack_b4;
  void *local_90;
  size_t sStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 *local_74;
  undefined1 *puStack_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *puStack_64;
  uint uStack_60;
  undefined1 *local_54;
  int local_50;
  char *local_4c;
  uint uStack_48;

  FUN_000204c8(1,"IKEV2: Received message (len %lu)",*(undefined4 *)(param_2 + 4));
  uVar10 = *(uint *)(param_2 + 4);
  if (uVar10 < 0x1c) {
    pcVar7 = "IKEV2: Too short frame to include HDR";
    goto LAB_0007b316;
  }
  __s2 = *(int **)(param_2 + 8);
  *(undefined2 *)(param_1 + 0xa6) = 0;
  uVar18 = __s2[5];
  uVar23 = __s2[6];
  FUN_00020888(2,"IKEV2:   IKE_SA Initiator\'s SPI",__s2,8);
  FUN_00020888(2,"IKEV2:   IKE_SA Responder\'s SPI",__s2 + 2,8);
  uVar8 = (uint)*(byte *)((int)__s2 + 0x12);
  uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
           uVar23 >> 0x18;
  FUN_000204c8(2,"IKEV2:   Next Payload: %u  Version: 0x%x  Exchange Type: %u",(char)__s2[4],
               *(undefined1 *)((int)__s2 + 0x11),uVar8);
  FUN_000204c8(2,"IKEV2:   Message ID: %u  Length: %u",uVar18,uVar23);
  if (*(byte *)((int)__s2 + 0x11) != 0x20) {
    pcVar7 = "IKEV2: Unsupported HDR version 0x%x (expected 0x%x)";
    uVar11 = 0x20;
    uVar23 = (uint)*(byte *)((int)__s2 + 0x11);
LAB_0007b376:
    FUN_000204c8(3,pcVar7,uVar23,uVar11,uVar8);
    return 0xffffffff;
  }
  uVar11 = *(uint *)(param_2 + 4);
  if (uVar11 != uVar23) {
    pcVar7 = "IKEV2: Invalid length (HDR: %lu != RX: %lu)";
    goto LAB_0007b376;
  }
  iVar12 = *param_1;
  uVar23 = (uint)*(byte *)((int)__s2 + 0x12);
  switch(iVar12) {
  case 0:
    if (uVar23 != 0x22) {
      pcVar7 = "IKEV2: Unexpected Exchange Type %u in SA_INIT state";
      uVar18 = uVar23;
      goto LAB_0007b3be;
    }
    if (uVar18 != 0) {
      pcVar7 = "IKEV2: Unexpected Message ID %u in SA_INIT state";
      goto LAB_0007b3be;
    }
    break;
  case 1:
    if (uVar23 != 0x23) {
      pcVar7 = "IKEV2: Unexpected Exchange Type %u in SA_AUTH state";
      uVar18 = uVar23;
      goto LAB_0007b3be;
    }
    if (uVar18 != 1) {
      pcVar7 = "IKEV2: Unexpected Message ID %u in SA_AUTH state";
      goto LAB_0007b3be;
    }
    break;
  case 2:
    if (uVar23 != 0x24) {
      pcVar7 = "IKEV2: Unexpected Exchange Type %u in CHILD_SA state";
      uVar18 = uVar23;
      goto LAB_0007b3be;
    }
    if (uVar18 != 2) {
      pcVar7 = "IKEV2: Unexpected Message ID %u in CHILD_SA state";
      goto LAB_0007b3be;
    }
    break;
  case 3:
  case 4:
  case 5:
    return 0xffffffff;
  }
  if ((*(byte *)((int)__s2 + 0x13) & 0x28) != 8) {
    pcVar7 = "IKEV2: Unexpected Flags value 0x%x";
    uVar18 = (uint)*(byte *)((int)__s2 + 0x13);
LAB_0007b3be:
    FUN_000204c8(3,pcVar7,uVar18,iVar12,uVar8);
    return 0xffffffff;
  }
  if (iVar12 != 0) {
    iVar12 = memcmp(param_1 + 1,__s2,8);
    if (iVar12 != 0) {
      pcVar7 = "IKEV2: Unexpected IKE_SA Initiator\'s SPI";
LAB_0007b316:
      FUN_000204c8(3,pcVar7);
      return 0xffffffff;
    }
    iVar12 = memcmp(param_1 + 3,__s2 + 2,8);
    if (iVar12 != 0) {
      pcVar7 = "IKEV2: Unexpected IKE_SA Responder\'s SPI";
      goto LAB_0007b316;
    }
  }
  iVar12 = FUN_0007c550(&local_c0,(char)__s2[4],__s2 + 7,(int)__s2 + uVar10);
  if (iVar12 < 0) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    param_1[0xa7] = 0;
    if (local_c0 == (byte *)0x0) {
      pcVar7 = "IKEV2: SAi1 not received";
    }
    else {
      puStack_70 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_6c = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pbVar9 = local_c0 + iStack_bc;
      local_74 = (undefined1 *)0x1;
      local_68 = (undefined1 *)0x0;
      bVar5 = false;
      pbVar27 = local_c0;
      puStack_64 = puStack_70;
      while (pbVar27 < pbVar9) {
        puStack_70 = (undefined1 *)0xffffffff;
        local_6c = (undefined1 *)0xffffffff;
        local_68 = (undefined1 *)0xffffffff;
        puStack_64 = (undefined1 *)0xffffffff;
        if ((int)pbVar9 - (int)pbVar27 < 8) {
          pcVar7 = "IKEV2: Too short proposal";
          goto LAB_0007b44a;
        }
        sVar25 = (size_t)CONCAT11(pbVar27[2],pbVar27[3]);
        if ((sVar25 < 8) || ((int)pbVar9 - (int)pbVar27 < (int)sVar25)) {
          pcVar7 = "IKEV2: Invalid proposal length %d";
          goto LAB_0007b4a6;
        }
        FUN_000204c8(2,"IKEV2: SAi1 Proposal # %d",pbVar27[4]);
        uVar10 = (uint)pbVar27[5];
        FUN_000204c8(2,"IKEV2:   Type: %d  Proposal Length: %d  Protocol ID: %d",*pbVar27,sVar25,
                     uVar10);
        FUN_000204c8(2,"IKEV2:   SPI Size: %d  Transforms: %d",pbVar27[6],pbVar27[7]);
        if ((*pbVar27 & 0xfd) != 0) {
          pcVar7 = "IKEV2: Unexpected Proposal type";
          goto LAB_0007b44a;
        }
        if (pbVar27[5] != 1) {
          pcVar7 = "IKEV2: Unexpected Protocol ID (only IKE allowed for EAP-IKEv2)";
          uVar6 = 2;
          goto LAB_0007b4ea;
        }
        bVar1 = pbVar27[4];
        if ((uint)bVar1 != ((uint)local_74 & 0xff)) {
          if ((uint)bVar1 != ((uint)local_74 & 0xff) + 1) {
            pcVar7 = "IKEV2: Unexpected Proposal #";
            goto LAB_0007b44a;
          }
          local_74 = (undefined1 *)CONCAT31(local_74._1_3_,bVar1);
        }
        pbVar26 = pbVar27 + sVar25;
        pbVar19 = pbVar27 + 8;
        if ((int)(sVar25 - 8) < (int)(uint)pbVar27[6]) {
          pcVar7 = "IKEV2: Not enough room for SPI in proposal";
          goto LAB_0007b44a;
        }
        if (pbVar27[6] != 0) {
          FUN_00020888(2,"IKEV2:    SPI",pbVar19);
          pbVar19 = pbVar19 + pbVar27[6];
          if (pbVar27[6] != 0) {
            pcVar7 = "IKEV2: Unexpected SPI Size";
            goto LAB_0007b44a;
          }
        }
        bVar1 = pbVar27[7];
        if (0xfe < bVar1 - 1) {
          pcVar7 = "IKEV2: At least one transform required";
          goto LAB_0007b44a;
        }
        local_e4 = 0;
        do {
          if ((int)pbVar26 - (int)pbVar19 < 8) {
            pcVar7 = "IKEV2: Too short transform";
            goto LAB_0007b44a;
          }
          sVar25 = (size_t)CONCAT11(pbVar19[2],pbVar19[3]);
          if ((sVar25 < 8) || ((int)pbVar26 - (int)pbVar19 < (int)sVar25)) {
            pcVar7 = "IKEV2: Invalid transform length %d";
            goto LAB_0007b4a6;
          }
          pbVar27 = pbVar19 + sVar25;
          puVar24 = (undefined1 *)(uint)CONCAT11(pbVar19[6],pbVar19[7]);
          FUN_000204c8(2,"IKEV2:   Transform:",pbVar19[2],pbVar19[6],uVar10);
          uVar10 = (uint)pbVar19[4];
          puVar22 = puVar24;
          FUN_000204c8(2,
                       "IKEV2:     Type: %d  Transform Length: %d  Transform Type: %d  Transform ID: %d"
                       ,*pbVar19,sVar25,uVar10,puVar24);
          if ((*pbVar19 != 0) && (*pbVar19 != 3)) {
            pcVar7 = "IKEV2: Unexpected Transform type";
            goto LAB_0007b44a;
          }
          if (pbVar19 + 8 < pbVar27) {
            FUN_00020888(2,"IKEV2:     Transform Attributes",pbVar19 + 8,sVar25 - 8);
          }
          switch(pbVar19[4]) {
          case 1:
            iVar12 = FUN_0007c44e(puVar24);
            if (iVar12 != 0) {
              if (puVar24 == (undefined1 *)0xc) {
                if (sVar25 == 0xc) {
                  uVar18 = (uint)CONCAT11(pbVar19[8],pbVar19[9]);
                  uVar6 = 0x800e;
                  if (uVar18 == 0x800e) {
                    sVar4 = CONCAT11(pbVar19[10],pbVar19[0xb]);
                    if (sVar4 != 0x80) {
                      FUN_000204c8(2,"IKEV2: Unsupported AES key size %d bits",sVar4,sVar4,uVar10,
                                   puVar22);
                      break;
                    }
                    goto LAB_0007b6b8;
                  }
                  pcVar7 = "IKEV2: Not a Key Size attribute for AES";
                }
                else {
                  pcVar7 = "IKEV2: No Transform Attr for AES";
                  uVar6 = extraout_r2;
                  uVar18 = extraout_r3;
                }
                FUN_000204c8(2,pcVar7,uVar6,uVar18,uVar10,puVar22);
              }
              else {
LAB_0007b6b8:
                local_68 = puVar24;
              }
            }
            break;
          case 2:
            iVar12 = FUN_0007c35e(puVar24);
            if (iVar12 != 0) {
              local_6c = puVar24;
            }
            break;
          case 3:
            iVar12 = FUN_0007c2f0(puVar24);
            if (iVar12 != 0) {
              puStack_70 = puVar24;
            }
            break;
          case 4:
            iVar12 = FUN_000b3bfc(puVar24);
            if (iVar12 != 0) {
              puStack_64 = puVar24;
            }
          }
          local_e4 = local_e4 + 1;
          pbVar19 = pbVar27;
        } while (local_e4 < bVar1);
        if (pbVar26 != pbVar27) {
          pcVar7 = "IKEV2: Unexpected data after transforms";
          goto LAB_0007b44a;
        }
        if ((((!bVar5) && (puStack_70 != (undefined1 *)0xffffffff)) &&
            (local_6c != (undefined1 *)0xffffffff)) &&
           ((local_68 != (undefined1 *)0xffffffff && (puStack_64 != (undefined1 *)0xffffffff)))) {
          ppuVar21 = &local_74;
          piVar16 = param_1 + 0x89;
          do {
            piVar17 = piVar16 + 2;
            puVar22 = *ppuVar21;
            puVar24 = ppuVar21[1];
            ppuVar21 = ppuVar21 + 2;
            *piVar16 = (int)puVar22;
            piVar16[1] = (int)puVar24;
            piVar16 = piVar17;
          } while (ppuVar21 != &puStack_64);
          *piVar17 = (int)*ppuVar21;
          iVar12 = FUN_000b3bfc(puStack_64);
          bVar5 = true;
          param_1[0x8e] = iVar12;
        }
        pbVar27 = pbVar26;
      }
      if (pbVar9 == pbVar27) {
        if (bVar5) {
          iVar12 = param_1[0x8d];
          iVar13 = param_1[0x8a];
          iVar14 = param_1[0x8b];
          FUN_000204c8(2,"IKEV2: Accepted proposal #%d: ENCR:%d PRF:%d INTEG:%d D-H:%d",
                       (char)param_1[0x89],param_1[0x8c],iVar14,iVar13,iVar12);
          if (local_b8 == (undefined1 *)0x0) {
            pcVar7 = "IKEV2: KEi not received";
          }
          else if (uStack_b4 < 100) {
            pcVar7 = "IKEV2: Too short Key Exchange Payload";
          }
          else {
            uVar10 = (uint)CONCAT11(*local_b8,local_b8[1]);
            FUN_000204c8(2,"IKEV2: KEi DH Group #%u",uVar10);
            if (uVar10 != param_1[0x8d]) {
              FUN_000204c8(2,
                           "IKEV2: KEi DH Group #%u does not match with the selected proposal (%u)",
                           uVar10,param_1[0x8d],iVar14,iVar13,iVar12);
              *(undefined2 *)(param_1 + 0xa6) = 0x11;
              *param_1 = 3;
              goto LAB_0007b758;
            }
            if (param_1[0x8e] == 0) {
              pcVar7 = "IKEV2: Unsupported DH group";
            }
            else {
              iVar15 = *(int *)(param_1[0x8e] + 0x10);
              iVar20 = uStack_b4 - 4;
              if (iVar20 != iVar15) {
                FUN_000204c8(3,"IKEV2: Invalid DH public value length %ld (expected %ld)",iVar20,
                             iVar15,iVar14,iVar13,iVar12);
                goto LAB_0007b758;
              }
              FUN_00020f40(param_1[0x87]);
              iVar12 = FUN_00020e90(iVar20);
              param_1[0x87] = iVar12;
              if (iVar12 == 0) goto LAB_0007b758;
              FUN_0007b162(iVar12,local_b8 + 4,iVar20);
              FUN_0007b0f4(2,"IKEV2: KEi Diffie-Hellman Public Value",param_1[0x87]);
              if (local_90 != (void *)0x0) {
                if (0xf0 < sStack_8c - 0x10) {
                  pcVar7 = "IKEV2: Invalid Ni length %ld";
                  sVar25 = sStack_8c;
LAB_0007b4a6:
                  FUN_000204c8(3,pcVar7,sVar25);
                  goto LAB_0007b758;
                }
                param_1[0x45] = sStack_8c;
                memcpy(param_1 + 5,local_90,sStack_8c);
                FUN_00020888(1,"IKEV2: Ni",param_1 + 5,param_1[0x45]);
                param_1[1] = *__s2;
                param_1[2] = __s2[1];
                FUN_00020f40(param_1[0xa0]);
                iVar12 = FUN_00020fc0(param_2);
                param_1[0xa0] = iVar12;
                goto LAB_0007b7fa;
              }
              pcVar7 = "IKEV2: Ni not received";
            }
          }
        }
        else {
          pcVar7 = "IKEV2: No acceptable proposal found";
        }
      }
      else {
        pcVar7 = "IKEV2: Unexpected data after proposals";
      }
    }
LAB_0007b44a:
    uVar6 = 3;
LAB_0007b4ea:
    FUN_000204c8(uVar6,pcVar7);
    goto LAB_0007b758;
  }
LAB_0007b7fa:
  if (*param_1 != 1) {
    return 0;
  }
  param_1[0xa7] = 1;
  __ptr = (void *)FUN_0007c7fa(param_1[0x8c],param_1[0x8a],param_1 + 0x8f,1,__s2,local_88,local_84,
                               &local_d8);
  if (__ptr == (void *)0x0) goto LAB_0007b758;
  FUN_000204c8(2,"IKEV2: Processing decrypted payloads");
  iVar12 = FUN_0007c550(&local_74,local_80,__ptr,(int)__ptr + local_d8);
  if (iVar12 < 0) {
    pcVar7 = "IKEV2: Failed to parse decrypted payloads";
LAB_0007b858:
    FUN_000204c8(3,pcVar7);
LAB_0007b992:
    iVar12 = -1;
  }
  else {
    if (puStack_64 == (undefined1 *)0x0) {
      pcVar7 = "IKEV2: No IDi received";
      goto LAB_0007b858;
    }
    if (uStack_60 < 4) {
      pcVar7 = "IKEV2: Too short IDi payload";
      goto LAB_0007b858;
    }
    puVar22 = puStack_64 + 4;
    uVar2 = *puStack_64;
    iVar13 = uStack_60 - 4;
    FUN_000204c8(2,"IKEV2: IDi ID Type %d",uVar2);
    FUN_000208cc(2,"IKEV2: IDi",puVar22,iVar13);
    free((void *)param_1[0x9a]);
    iVar12 = FUN_00025314(puVar22,iVar13);
    param_1[0x9a] = iVar12;
    if (iVar12 == 0) goto LAB_0007b992;
    param_1[0x9b] = iVar13;
    *(undefined1 *)(param_1 + 0x9c) = uVar2;
    if (local_54 != (undefined1 *)0x0) {
      if (local_50 != 0) {
        FUN_000204c8(2,"IKEV2: Cert Encoding %d",*local_54);
        FUN_00020888(1,"IKEV2: Certificate Data",local_54 + 1,local_50 + -1);
        goto LAB_0007b8e6;
      }
      pcVar7 = "IKEV2: No Cert Encoding field";
      goto LAB_0007b858;
    }
    if (param_1[0xa3] == 0) {
      pcVar7 = "IKEV2: No Certificate received";
      goto LAB_0007b858;
    }
LAB_0007b8e6:
    if (local_4c == (char *)0x0) {
      pcVar7 = "IKEV2: No Authentication Payload";
      goto LAB_0007b858;
    }
    if (uStack_48 < 4) {
      pcVar7 = "IKEV2: Too short Authentication Payload";
      goto LAB_0007b858;
    }
    pcVar7 = local_4c + 4;
    cVar3 = *local_4c;
    iVar12 = uStack_48 - 4;
    FUN_000204c8(2,"IKEV2: Auth Method %d",cVar3);
    FUN_00020888(1,"IKEV2: Authentication Data",pcVar7,iVar12);
    if (param_1[0xa3] != 0) {
      if (param_1[0xa3] == 1) {
        if (cVar3 != '\x02') goto LAB_0007b99e;
        iVar13 = FUN_0007c6dc(param_1[0x8b],param_1[0xa0],param_1[0x9a],param_1[0x9b],
                              (char)param_1[0x9c],param_1 + 0x8f,1,param_1[0xa1],param_1[0xa2],
                              param_1 + 0x46,param_1[0x86],param_1[0xa4],param_1[0xa5],auStack_d4);
        if (iVar13 < 0) {
          pcVar7 = "IKEV2: Could not derive AUTH data";
          goto LAB_0007b858;
        }
        FUN_00020f40(param_1[0xa0]);
        param_1[0xa0] = 0;
        iVar13 = FUN_0007c35e(param_1[0x8b]);
        if (iVar13 != 0) {
          if ((iVar12 == *(int *)(iVar13 + 8)) &&
             (iVar14 = FUN_000252fa(pcVar7,auStack_d4,iVar12), iVar14 == 0)) {
            FUN_000204c8(2,"IKEV2: Server authenticated successfully using shared keys");
            iVar12 = 0;
            goto LAB_0007ba66;
          }
          FUN_000204c8(3,"IKEV2: Invalid Authentication Data");
          FUN_00020888(2,"IKEV2: Received Authentication Data",pcVar7,iVar12);
          FUN_00020888(2,"IKEV2: Expected Authentication Data",auStack_d4,
                       *(undefined4 *)(iVar13 + 8));
          *(undefined2 *)(param_1 + 0xa6) = 0x18;
          *param_1 = 3;
        }
      }
      goto LAB_0007b992;
    }
    if (cVar3 != '\x01') {
LAB_0007b99e:
      FUN_000204c8(3,"IKEV2: Unsupported authentication method %d",cVar3);
      goto LAB_0007b992;
    }
    iVar12 = 0;
  }
LAB_0007ba66:
  free(__ptr);
  if (iVar12 != -1) {
    return 0;
  }
LAB_0007b758:
  if (*param_1 == 3) {
    return 0;
  }
  return 0xffffffff;
}
