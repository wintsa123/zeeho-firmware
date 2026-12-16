// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020a34、FUN_00020888、FUN_0002bf12、FUN_0003b8d0，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB_0003b9f6，按多分支选择处理路径。
// 名称：FUN_0003b968
// 地址：0x3b968
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0003b968(int param_1,undefined4 *param_2,byte *******param_3,uint param_4,
                 byte *******param_5)

{
  code cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  code *pcVar7;
  int iVar8;
  byte *pbVar9;
  byte ******ppppppbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  ushort *puVar13;
  int iVar14;
  byte ******ppppppbVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined1 uVar18;
  byte *******pppppppbVar19;
  byte *******pppppppbVar20;
  byte *******pppppppbVar21;
  byte *******pppppppbVar22;
  byte *******pppppppbVar23;
  uint uVar24;
  int *piVar25;
  byte *******pppppppbVar26;
  byte *******pppppppbVar27;
  byte *******pppppppbVar28;
  undefined4 *puVar29;
  undefined8 uVar30;
  byte *******pppppppbVar31;
  byte *******pppppppbVar32;
  ushort local_9c;
  short local_9a;
  short local_98;
  short local_96;
  byte ******local_94;
  uint local_90 [2];
  byte *******local_88;
  int local_84;
  byte *******local_80;
  int local_7c;
  byte ******appppppbStack_70 [16];
  size_t local_30;

  if (param_4 < 6) {
    return;
  }
  if (((uint)(byte)*(code *)((int)param_3 + 1) << 8 | (uint)(byte)*(code *)param_3 << 0x10 |
      (uint)(byte)*(code *)((int)param_3 + 2)) != 0x506f9a) {
    return;
  }
  if (*(code *)((int)param_3 + 3) != (code)0x1a) {
    return;
  }
  cVar1 = *(code *)(param_3 + 1);
  pppppppbVar28 = (byte *******)(uint)(byte)*(code *)((int)param_3 + 5);
  FUN_000204c8(2,
               "DPP: Received DPP Public Action frame crypto suite %u type %d from %02x:%02x:%02x:%02x:%02x:%02x freq=%u"
               ,cVar1,pppppppbVar28,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5);
  if (cVar1 != (code)0x1) {
    FUN_000204c8(2,"DPP: Unsupported crypto suite %u",cVar1);
    pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    pcVar17 =
    "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=unsupported-crypto-suite";
    pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
    uVar18 = *(undefined1 *)param_2;
LAB_0003b9f6:
    FUN_00020a34(param_1,3,pcVar17,uVar18,pppppppbVar23,pppppppbVar22,pppppppbVar21,pppppppbVar20,
                 pppppppbVar19,param_5,pppppppbVar28);
    return;
  }
  pppppppbVar27 = (byte *******)((int)param_3 + 6);
  pppppppbVar26 = (byte *******)(param_4 - 6);
  FUN_00020888(1,"DPP: Received message attributes",pppppppbVar27,pppppppbVar26);
  iVar8 = FUN_0002bf12(pppppppbVar27,pppppppbVar26);
  pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
  pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
  uVar18 = *(undefined1 *)param_2;
  pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
  pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
  pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
  if (iVar8 < 0) {
    pcVar17 = "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=invalid-attributes";
    goto LAB_0003b9f6;
  }
  pppppppbVar31 = param_5;
  pppppppbVar32 = pppppppbVar28;
  FUN_00020a34(param_1,3,"DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",uVar18,
               pppppppbVar23,pppppppbVar22,pppppppbVar21,pppppppbVar20,pppppppbVar19,param_5,
               pppppppbVar28);
  switch(pppppppbVar28) {
  case (byte *******)0x0:
    local_88 = (byte *******)0x0;
    local_80 = (byte *******)0x0;
    if (*(int *)(param_1 + 0xf84) == 0) goto LAB_0003bb7a;
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Authentication Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    FUN_0003b8d0(param_1);
    iVar8 = FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1002,&local_94);
    pppppppbVar28 = pppppppbVar23;
    if ((iVar8 == 0) || (((uint)local_94 & 0xffff) != 0x20)) {
LAB_0003bac4:
      pppppppbVar23 = pppppppbVar28;
      pcVar17 = "DPP-FAIL Missing or invalid required Responder Bootstrapping Key Hash attribute";
    }
    else {
      FUN_00020888(1,"DPP: Responder Bootstrapping Key Hash",iVar8);
      iVar14 = FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1001,local_90);
      if ((iVar14 == 0) || ((local_90[0] & 0xffff) != 0x20)) {
        pcVar17 = "DPP-FAIL Missing or invalid required Initiator Bootstrapping Key Hash attribute";
      }
      else {
        FUN_00020888(1,"DPP: Initiator Bootstrapping Key Hash",iVar14);
        pppppppbVar23 = (byte *******)&local_80;
        FUN_0002fc18(*(undefined4 *)(param_1 + 0xf84),iVar14,iVar8,&local_88,pppppppbVar23);
        if (local_88 == (byte *******)0x0) {
          pcVar17 = "DPP-FAIL No matching own bootstrapping key found - ignore message";
        }
        else {
          if (*(int *)(param_1 + 0xf88) == 0) {
            *(undefined4 *)(param_1 + 0xfb4) = 0;
            *(undefined4 *)(param_1 + 0xfac) = 0;
            pppppppbVar23 = local_80;
            pppppppbVar22 = local_88;
            iVar8 = FUN_00030868(*(undefined4 *)(param_1 + 0xf84),param_1,
                                 *(undefined1 *)(param_1 + 4000),*(undefined4 *)(param_1 + 0xfa4),
                                 local_80,local_88,param_5,param_3,pppppppbVar27,pppppppbVar26);
            *(int *)(param_1 + 0xf88) = iVar8;
            if (iVar8 != 0) {
              iVar8 = FUN_0002cf3c(iVar8,*(undefined4 *)(param_1 + 0xfdc));
              if (iVar8 < 0) {
                FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
                *(undefined4 *)(param_1 + 0xf88) = 0;
                pppppppbVar21 = param_5;
                pppppppbVar20 = param_3;
                pppppppbVar19 = pppppppbVar27;
                pppppppbVar31 = pppppppbVar26;
                goto LAB_0003bb7a;
              }
              iVar8 = *(int *)(param_1 + 0xf88);
              *(undefined4 *)(iVar8 + 0x58) = *param_2;
              *(undefined2 *)(iVar8 + 0x5c) = *(undefined2 *)(param_2 + 1);
              if ((*(int *)(param_1 + 0xf94) != 0) &&
                 (*(int *)(param_1 + 0xf94) != *(int *)(*(int *)(param_1 + 0xf88) + 0x180))) {
                FUN_000204c8(2,"DPP: Stop listen on %u MHz to allow response on the request %u MHz")
                ;
                FUN_0003a934(param_1);
              }
              pppppppbVar32 = (byte *******)0x1;
              FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                           *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                           *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                           *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                           *(undefined4 *)(*(int *)(param_1 + 0xf88) + 0x180),1);
              iVar8 = *(int *)(*(int *)(param_1 + 0xf88) + 0xf4);
              pcVar7 = FUN_0003aba4;
              pppppppbVar20 = (byte *******)0x1f4;
              pppppppbVar21 = *(byte ********)(iVar8 + 4);
              pppppppbVar22 = *(byte ********)(iVar8 + 8);
              param_5 = *(byte ********)(*(int *)(param_1 + 0xf88) + 0x180);
              goto LAB_0003bc2a;
            }
            pcVar17 = "DPP: No response generated";
            break;
          }
          pcVar17 = "DPP-FAIL Already in DPP authentication exchange - ignore new one";
        }
      }
    }
    goto LAB_0003baee;
  case (byte *******)0x1:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xf88);
    pppppppbVar28 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    pppppppbVar19 = param_5;
    FUN_000204c8(2,"DPP: Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x (freq %u MHz)",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar28,pppppppbVar20,param_5);
    if (iVar8 != 0) {
      iVar14 = FUN_0003907a((void *)(iVar8 + 0x58));
      if ((iVar14 == 0) && (iVar14 = memcmp(param_2,(void *)(iVar8 + 0x58),6), iVar14 != 0))
      goto LAB_0003bccc;
      FUN_000257a0(0x3af3d,param_1,0);
      if ((param_5 != *(byte ********)(iVar8 + 0x180)) &&
         (param_5 == *(byte ********)(iVar8 + 0x184))) {
        FUN_000204c8(2,"DPP: Responder accepted request for different negotiation channel");
        *(byte ********)(iVar8 + 0x180) = param_5;
      }
      param_5 = pppppppbVar28;
      FUN_000257a0(&LAB_00039ee4_1,param_1,0);
      iVar14 = FUN_000310c0(iVar8,param_3,pppppppbVar27,pppppppbVar26);
      if (iVar14 != 0) {
        *(undefined4 *)(iVar8 + 0x58) = *param_2;
        *(undefined2 *)(iVar8 + 0x5c) = *(undefined2 *)(param_2 + 1);
        pppppppbVar32 = (byte *******)0x2;
        FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                     *(undefined4 *)(iVar8 + 0x180),2);
        pppppppbVar31 = (byte *******)0x0;
        pppppppbVar19 = (byte *******)(FUN_0003aba4 + 1);
        pppppppbVar20 = (byte *******)0x1f4;
        pppppppbVar21 = *(byte ********)(iVar14 + 4);
        pppppppbVar22 = *(byte ********)(iVar14 + 8);
        pppppppbVar23 = (byte *******)&DAT_000ff335;
        FUN_000c7970(param_1,*(undefined4 *)(iVar8 + 0x180),param_2,param_1 + 0x44,&DAT_000ff335,
                     pppppppbVar22,pppppppbVar21,500,0x3aba5,0);
        FUN_00020f40(iVar14);
        *(undefined4 *)(param_1 + 0xfac) = 1;
        goto LAB_0003bb7a;
      }
      if (*(int *)(iVar8 + 0x4c) != 6) {
        pcVar17 = "DPP: No confirm generated";
        param_3 = pppppppbVar20;
        pppppppbVar27 = pppppppbVar19;
        pppppppbVar26 = pppppppbVar31;
        break;
      }
      FUN_000204c8(2,"DPP: Start wait for full response");
      FUN_000c7c1c(param_1);
      iVar14 = *(int *)(iVar8 + 0x180);
LAB_0003bd4a:
      FUN_0003ab3c(param_1,iVar14);
      pppppppbVar21 = param_5;
      goto LAB_0003bb7a;
    }
LAB_0003bcb0:
    param_5 = pppppppbVar28;
    pcVar17 = "DPP: No DPP Authentication in progress - drop";
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0x2:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xf88);
    param_5 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Authentication Confirmation from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,param_5,pppppppbVar20);
    pppppppbVar28 = param_5;
    if (iVar8 == 0) goto LAB_0003bcb0;
    iVar14 = memcmp(param_2,(void *)(iVar8 + 0x58),6);
    if (iVar14 != 0) goto LAB_0003bdfa;
    FUN_000257a0(&LAB_000391e4_1,param_1,0);
    iVar8 = FUN_000318a4(iVar8,param_3,pppppppbVar27,pppppppbVar26);
    if (-1 < iVar8) {
      FUN_0003aaa8(param_1,0);
      pppppppbVar21 = param_5;
      goto LAB_0003bb7a;
    }
    pcVar17 = "DPP: Authentication failed";
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  default:
    FUN_000204c8(2,"DPP: Ignored unsupported frame subtype %d",pppppppbVar28);
    goto LAB_0003bb7a;
  case (byte *******)0x6:
    param_3 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    param_5 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Peer Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,param_5,param_3);
    uVar30 = FUN_0003907a(param_1 + 0xfbc);
    if (((int)uVar30 != 0) ||
       (iVar8 = memcmp(param_2,(void *)((ulonglong)uVar30 >> 0x20),6), iVar8 != 0)) {
      bVar2 = *(byte *)((int)param_2 + 5);
      pcVar17 = "DPP: Not waiting for response from %02x:%02x:%02x:%02x:%02x:%02x - drop";
      bVar4 = *(byte *)(param_2 + 1);
      bVar5 = *(byte *)((int)param_2 + 3);
      bVar6 = *(byte *)((int)param_2 + 2);
      uVar18 = *(undefined1 *)((int)param_2 + 1);
      uVar3 = *(undefined1 *)param_2;
      goto LAB_0003be8a;
    }
    FUN_000c7c1c(param_1);
    for (piVar25 = (int *)**(int **)(param_1 + 0xcc); piVar25 != (int *)0x0;
        piVar25 = (int *)*piVar25) {
      if ((int *)*(int *)(param_1 + 0xfc4) == piVar25) {
        if (((piVar25[0xdb] != 0) && (piVar25[0xdc] != 0)) && (piVar25[0xdf] != 0)) {
          pcVar17 = (char *)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1016,&local_9a);
          if ((pcVar17 == (char *)0x0) || (local_9a != 1)) {
            FUN_000204c8(2,"DPP: Peer did not include Transaction ID");
            pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
            pcVar17 = "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x fail=missing_transaction_id";
            pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
            pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
            pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
            pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
            uVar18 = *(undefined1 *)param_2;
          }
          else if (*pcVar17 == '\x01') {
            pbVar9 = (byte *)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1000,&local_98);
            if ((pbVar9 != (byte *)0x0) && (local_98 == 1)) {
              if (*pbVar9 == 0) {
                pppppppbVar21 =
                     (byte *******)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x100d,&local_9c);
                if (pppppppbVar21 == (byte *******)0x0) {
                  FUN_000204c8(2,"DPP: Peer did not include its Connector");
                  pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
                  pcVar17 = "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x fail=missing_connector";
                  pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
                  pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
                  pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
                  pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
                  uVar18 = *(undefined1 *)param_2;
                  goto LAB_0003cbd4;
                }
                pppppppbVar19 = &local_94;
                pppppppbVar20 = (byte *******)(uint)local_9c;
                pppppppbVar22 = (byte *******)piVar25[0xe0];
                pppppppbVar23 = (byte *******)piVar25[0xdf];
                uVar24 = FUN_0002f288(&local_80,piVar25[0xdb],piVar25[0xdc],piVar25[0xdd],
                                      pppppppbVar23,pppppppbVar22,pppppppbVar21,pppppppbVar20,
                                      pppppppbVar19);
                if (uVar24 == 0) {
                  iVar8 = FUN_000252ba(0x7c);
                  if (iVar8 != 0) {
                    *(undefined4 *)(iVar8 + 0x60) = *param_2;
                    *(undefined2 *)(iVar8 + 100) = *(undefined2 *)(param_2 + 1);
                    pppppppbVar28 = (byte *******)&local_80;
                    puVar29 = (undefined4 *)(iVar8 + 4);
                    do {
                      ppppppbVar10 = *pppppppbVar28;
                      ppppppbVar15 = pppppppbVar28[1];
                      pppppppbVar28 = pppppppbVar28 + 2;
                      *puVar29 = ppppppbVar10;
                      puVar29[1] = ppppppbVar15;
                      puVar29 = puVar29 + 2;
                    } while (pppppppbVar28 != appppppbStack_70);
                    memcpy((void *)(iVar8 + 0x14),appppppbStack_70,local_30);
                    *(size_t *)(iVar8 + 0x54) = local_30;
                    *(undefined4 *)(iVar8 + 0x5c) = 0x800000;
                    pbVar11 = (byte *)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1019,&local_96);
                    pppppppbVar32 = (byte *******)0x1;
                    if ((pbVar11 != (byte *)0x0) && (local_96 != 0)) {
                      pppppppbVar32 = (byte *******)(uint)*pbVar11;
                    }
                    *(byte *)(iVar8 + 0x68) =
                         *(byte *)(iVar8 + 0x68) & 0xfd | ((byte *******)0x1 < pppppppbVar32) << 1;
                    if (local_94 == (byte ******)0x0) {
                      iVar14 = 0x93a80;
                    }
                    else {
                      FUN_00024f7a(local_90);
                      iVar14 = (int)local_94 - local_90[0];
                    }
                    FUN_00024f92(&local_88);
                    uVar16 = *(undefined4 *)(param_1 + 0x1b0);
                    *(code **)(iVar8 + 0x58) = (code *)((int)local_88 + iVar14);
                    *(code **)(iVar8 + 0x6c) = (code *)((int)local_88 + iVar14);
                    *(int **)(iVar8 + 0x70) = piVar25;
                    FUN_00043578(uVar16,iVar8);
                    pppppppbVar31 = (byte *******)(uint)*pbVar9;
                    pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
                    pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
                    pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
                    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
                    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
                    FUN_00020a34(param_1,3,
                                 "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x status=%u version=%u"
                                 ,*(undefined1 *)param_2,pppppppbVar23,pppppppbVar22,pppppppbVar21,
                                 pppppppbVar20,pppppppbVar19,pppppppbVar31,pppppppbVar32);
                    FUN_000204c8(2,"DPP: Try connection again after successful network introduction"
                                );
                    iVar8 = FUN_000d216c(param_1);
                    if (iVar8 != 1) {
                      FUN_000d58fc(param_1);
                      FUN_000d5814(param_1,0);
                    }
                  }
                  goto LAB_0003bb7a;
                }
                FUN_000204c8(3,"DPP: Network Introduction protocol resulted in failure");
                pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
                pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
                pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
                pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
                pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
                FUN_00020a34(param_1,3,
                             "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x fail=peer_connector_validation_failed"
                             ,*(undefined1 *)param_2,pppppppbVar23,pppppppbVar22,pppppppbVar21,
                             pppppppbVar20,pppppppbVar19);
              }
              else {
                FUN_000204c8(2,"DPP: Peer rejected network introduction: Status %u");
                pppppppbVar31 = (byte *******)(uint)*pbVar9;
                pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
                pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
                pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
                pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
                pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
                FUN_00020a34(param_1,3,"DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x status=%u",
                             *(undefined1 *)param_2,pppppppbVar23,pppppppbVar22,pppppppbVar21,
                             pppppppbVar20,pppppppbVar19,pppppppbVar31);
                uVar24 = (uint)*pbVar9;
              }
              FUN_0003a3cc(param_1,uVar24);
              goto LAB_0003bb7a;
            }
            FUN_000204c8(2,"DPP: Peer did not include Status");
            pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
            pcVar17 = "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x fail=missing_status";
            pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
            pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
            pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
            pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
            uVar18 = *(undefined1 *)param_2;
          }
          else {
            FUN_000204c8(2,"DPP: Ignore frame with unexpected Transaction ID %u",*pcVar17);
            pppppppbVar19 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
            pcVar17 = "DPP-INTRO peer=%02x:%02x:%02x:%02x:%02x:%02x fail=transaction_id_mismatch";
            pppppppbVar20 = (byte *******)(uint)*(byte *)(param_2 + 1);
            pppppppbVar21 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
            pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
            pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 1);
            uVar18 = *(undefined1 *)param_2;
          }
LAB_0003cbd4:
          FUN_00020a34(param_1,3,pcVar17,uVar18,pppppppbVar23,pppppppbVar22,pppppppbVar21,
                       pppppppbVar20,pppppppbVar19);
          goto LAB_0003bb7a;
        }
        break;
      }
    }
    pcVar17 = "DPP: Profile not found for network introduction";
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0x7:
    param_3 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    pppppppbVar28 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: PKEX Exchange Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar20,pppppppbVar28,param_3);
    pppppppbVar22 = *(byte ********)(param_1 + 0xfd0);
    if ((pppppppbVar22 == (byte *******)0x0) || (*(int *)(param_1 + 0xfcc) == 0)) {
      pcVar17 = "DPP: No PKEX code configured - ignore request";
      pppppppbVar22 = pppppppbVar20;
      param_5 = pppppppbVar28;
      pppppppbVar27 = pppppppbVar19;
      pppppppbVar26 = pppppppbVar31;
    }
    else {
      pppppppbVar21 = *(byte ********)(param_1 + 0xfc8);
      if (pppppppbVar21 == (byte *******)0x0) {
        pppppppbVar23 = *(byte ********)(param_1 + 0xfd4);
        iVar8 = FUN_000361a0(param_1,*(int *)(param_1 + 0xfcc),param_1 + 0x44,param_2,pppppppbVar23,
                             pppppppbVar22,pppppppbVar27,pppppppbVar26,0);
        *(int *)(param_1 + 0xfc8) = iVar8;
        if (iVar8 != 0) {
          iVar8 = *(int *)(iVar8 + 0xf4);
          pppppppbVar32 = (byte *******)0x8;
          pppppppbVar20 = *(byte ********)(param_1 + 0x324);
          FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                       *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                       *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                       *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,8);
          pcVar7 = FUN_00039b5c;
          if ((byte *******)0x7cf < pppppppbVar20) {
            pppppppbVar20 = (byte *******)0x7d0;
          }
          pppppppbVar21 = *(byte ********)(iVar8 + 4);
          pppppppbVar22 = *(byte ********)(iVar8 + 8);
LAB_0003bc2a:
          pppppppbVar19 = (byte *******)(pcVar7 + 1);
          pppppppbVar31 = (byte *******)0x0;
          pppppppbVar23 = (byte *******)&DAT_000ff335;
          FUN_000c7970(param_1,param_5,param_2,param_1 + 0x44,&DAT_000ff335,pppppppbVar22,
                       pppppppbVar21,pppppppbVar20,pppppppbVar19,0);
          goto LAB_0003bb7a;
        }
        pcVar17 = "DPP: Failed to process the request - ignore it";
        param_5 = pppppppbVar27;
        param_3 = pppppppbVar26;
        pppppppbVar27 = pppppppbVar21;
        pppppppbVar26 = pppppppbVar31;
      }
      else {
        pcVar17 = "DPP: Already in PKEX session - ignore new request";
        pppppppbVar22 = pppppppbVar20;
        param_5 = pppppppbVar28;
        pppppppbVar27 = pppppppbVar19;
        pppppppbVar26 = pppppppbVar31;
      }
    }
    break;
  case (byte *******)0x8:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: PKEX Exchange Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    if ((*(int *)(param_1 + 0xfc8) == 0) || ((*(byte *)(*(int *)(param_1 + 0xfc8) + 4) & 3) != 1))
    goto LAB_0003c220;
    FUN_000257a0(0x39c71,param_1,0);
    iVar8 = *(int *)(param_1 + 0xfc8);
    *(undefined4 *)(iVar8 + 0xfc) = 0;
    iVar8 = FUN_00035206(iVar8,param_2,pppppppbVar27,pppppppbVar26);
    if (iVar8 != 0) {
      FUN_000204c8(2,"DPP: Send PKEX Commit-Reveal Request to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
      pppppppbVar32 = (byte *******)0x9;
      pppppppbVar20 = *(byte ********)(param_1 + 0x324);
      FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,9);
      pppppppbVar28 = (byte *******)0x0;
      pppppppbVar19 = (byte *******)(FUN_00039b5c + 1);
      if ((byte *******)0x7cf < pppppppbVar20) {
        pppppppbVar20 = (byte *******)0x7d0;
      }
      pppppppbVar21 = *(byte ********)(iVar8 + 4);
      pppppppbVar22 = *(byte ********)(iVar8 + 8);
      pppppppbVar23 = (byte *******)&DAT_000ff335;
      FUN_000c7970(param_1,param_5,param_2,param_1 + 0x44,&DAT_000ff335,pppppppbVar22,pppppppbVar21,
                   pppppppbVar20,0x39b5d,0);
LAB_0003c316:
      FUN_00020f40(iVar8);
      pppppppbVar31 = pppppppbVar28;
      goto LAB_0003bb7a;
    }
    pcVar17 = "DPP: Failed to process the response";
    param_5 = pppppppbVar21;
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0x9:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xfc8);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: PKEX Commit-Reveal Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    if ((iVar8 != 0) && ((*(byte *)(iVar8 + 4) & 3) == 2)) {
      iVar14 = FUN_00035776(iVar8,param_3,pppppppbVar27,pppppppbVar26);
      if (iVar14 == 0) {
        FUN_000204c8(2,"DPP: Failed to process the request");
        if ((int)((uint)*(byte *)(iVar8 + 4) << 0x1d) < 0) {
          FUN_000204c8(2,"DPP: Terminate PKEX exchange");
          uVar16 = *(undefined4 *)(param_1 + 0xfc8);
          if (*(uint *)(*(int *)(iVar8 + 8) + 0xf4) < *(uint *)(iVar8 + 0xf8)) {
            *(uint *)(*(int *)(iVar8 + 8) + 0xf4) = *(uint *)(iVar8 + 0xf8);
          }
          FUN_00035f34(uVar16);
          *(undefined4 *)(param_1 + 0xfc8) = 0;
        }
      }
      else {
        FUN_000204c8(2,"DPP: Send PKEX Commit-Reveal Response to %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
        pppppppbVar32 = (byte *******)0xa;
        pppppppbVar20 = *(byte ********)(param_1 + 0x324);
        FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,10);
        pppppppbVar31 = (byte *******)0x0;
        pppppppbVar19 = (byte *******)(FUN_00039b5c + 1);
        if ((byte *******)0x7cf < pppppppbVar20) {
          pppppppbVar20 = (byte *******)0x7d0;
        }
        pppppppbVar21 = *(byte ********)(iVar14 + 4);
        pppppppbVar22 = *(byte ********)(iVar14 + 8);
        pppppppbVar23 = (byte *******)&DAT_000ff335;
        FUN_000c7970(param_1,param_5,param_2,param_1 + 0x44,&DAT_000ff335,pppppppbVar22,
                     pppppppbVar21,pppppppbVar20,0x39b5d,0);
        FUN_00020f40(iVar14);
        iVar8 = FUN_00036650(*(undefined4 *)(param_1 + 0xf84),*(undefined4 *)(param_1 + 0xfc8),
                             param_2,param_5);
        if (iVar8 != 0) {
          *(undefined4 *)(param_1 + 0xfc8) = 0;
        }
      }
      goto LAB_0003bb7a;
    }
LAB_0003c220:
    pcVar17 = "DPP: No matching PKEX session";
    param_5 = pppppppbVar21;
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0xa:
    FUN_0003a85c(param_1,param_2,param_3,pppppppbVar27,pppppppbVar26,param_5);
    pppppppbVar23 = pppppppbVar26;
    pppppppbVar22 = param_5;
    goto LAB_0003bb7a;
  case (byte *******)0xb:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xf88);
    param_5 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar28 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Configuration Result from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar28,
                 pppppppbVar22,param_5,pppppppbVar20);
    pppppppbVar23 = pppppppbVar28;
    if (iVar8 != 0) {
      iVar14 = memcmp(param_2,(void *)(iVar8 + 0x58),6);
      if (*(int *)(iVar8 + 0x38c) == 0) {
        pppppppbVar23 = pppppppbVar28;
        if ((iVar14 != 0) ||
           (iVar14 = FUN_000c6500(*(undefined4 *)(param_1 + 0xd14),*(undefined4 *)(iVar8 + 0xac4)),
           pppppppbVar23 = pppppppbVar28, iVar14 == 0)) goto LAB_0003c526;
        FUN_000204c8(2,
                     "DPP: GAS response was sent but TX status not yet received - assume it was ACKed since the Enrollee sent the next frame in the sequence"
                    );
        *(undefined4 *)(iVar8 + 0x38c) = 1;
      }
      iVar14 = memcmp(param_2,(void *)(iVar8 + 0x58),6);
      if (iVar14 != 0) goto LAB_0003bdfa;
      pppppppbVar23 = (byte *******)FUN_0002e890(iVar8,param_3,pppppppbVar27,pppppppbVar26);
      if ((pppppppbVar23 != (byte *******)0x0) || (*(int *)(iVar8 + 0xa88) == 0)) {
        FUN_000c7c1c(param_1);
        FUN_0003a934(param_1);
        if (pppppppbVar23 == (byte *******)0x0) {
          pcVar17 = "DPP-CONF-SENT ";
        }
        else {
          pcVar17 = "DPP-CONF-FAILED ";
        }
        FUN_00020a34(param_1,3,pcVar17);
        FUN_0002d0bc(iVar8);
        puVar12 = &LAB_000391ac_1;
        *(undefined4 *)(param_1 + 0xf88) = 0;
        goto LAB_0003c554;
      }
      FUN_00020a34(param_1,3,"DPP-CONF-SENT wait_conn_status=1");
      FUN_000204c8(2,"DPP: Wait for Connection Status Result");
      FUN_000257a0(&LAB_000391ac_1,param_1,0);
      *(undefined4 *)(iVar8 + 0x390) = 1;
      FUN_000257a0(&LAB_0003b0e4_1,param_1,0);
      FUN_000256e6(0x10,0,&LAB_0003b0e4_1,param_1,0);
      FUN_000c7c1c(param_1);
      iVar14 = *(int *)(iVar8 + 0x184);
      if (iVar14 == 0) {
        iVar14 = *(int *)(iVar8 + 0x180);
      }
      goto LAB_0003bd4a;
    }
LAB_0003c526:
    pcVar17 = "DPP: No DPP Configuration waiting for result - drop";
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0xc:
    iVar8 = *(int *)(param_1 + 0xf88);
    local_90[0] = 0;
    local_88 = (byte *******)0x0;
    FUN_000204c8(2,"DPP: Connection Status Result");
    if ((iVar8 != 0) && (*(int *)(iVar8 + 0x390) != 0)) {
      param_5 = (byte *******)&local_88;
      uVar16 = FUN_0002eb38(iVar8,param_3,pppppppbVar27,pppppppbVar26,&local_80,local_90,param_5);
      pppppppbVar28 = (byte *******)FUN_0001fc60(&local_80,local_90[0]);
      pppppppbVar22 = local_88;
      if (local_88 == (byte *******)0x0) {
        pppppppbVar22 = (byte *******)0x10a7fc;
      }
      FUN_00020a34(param_1,3,"DPP-CONN-STATUS-RESULT result=%d ssid=%s channel_list=%s",uVar16,
                   pppppppbVar28,pppppppbVar22,param_5,pppppppbVar20,pppppppbVar19,pppppppbVar31,
                   pppppppbVar32);
      free(local_88);
      FUN_000c7c1c(param_1);
      FUN_0003a934(param_1);
      FUN_0002d0bc(iVar8);
      puVar12 = &LAB_0003b0e4_1;
      *(undefined4 *)(param_1 + 0xf88) = 0;
LAB_0003c554:
      FUN_000257a0(puVar12,param_1,0);
      pppppppbVar23 = pppppppbVar28;
      pppppppbVar21 = param_5;
      goto LAB_0003bb7a;
    }
    pcVar17 = "DPP: No DPP Configuration waiting for connection status result - drop";
    param_5 = pppppppbVar21;
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0xd:
    if (*(int *)(param_1 + 0xf84) == 0) goto LAB_0003bb7a;
    if (*(int *)(param_1 + 0xf88) == 0) {
      pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
      pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
      pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
      pppppppbVar28 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
      FUN_000204c8(2,"DPP: Presence Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar28,
                   pppppppbVar22,pppppppbVar21,pppppppbVar20);
      pppppppbVar23 = (byte *******)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1002,&local_80);
      if ((pppppppbVar23 == (byte *******)0x0) || (((uint)local_80 & 0xffff) != 0x20))
      goto LAB_0003bac4;
      FUN_00020888(1,"DPP: Responder Bootstrapping Key Hash",pppppppbVar23);
      iVar8 = FUN_0002fc9c(*(undefined4 *)(param_1 + 0xf84),pppppppbVar23);
      if (iVar8 == 0) {
        uVar16 = 0xffffffff;
      }
      else {
        uVar16 = *(undefined4 *)(iVar8 + 8);
      }
      FUN_0003017c(param_1,uVar16,param_2,param_5,pppppppbVar23);
      if (iVar8 != 0) {
        pppppppbVar23 = (byte *******)0x2;
        pppppppbVar21 = (byte *******)0x0;
        pppppppbVar20 = (byte *******)0x0;
        pppppppbVar22 = param_5;
        iVar8 = FUN_00030d6c(*(undefined4 *)(param_1 + 0xf84),param_1,iVar8,0,2,param_5,0,0);
        if (iVar8 == 0) goto LAB_0003bb7a;
        iVar14 = FUN_0002cf3c(iVar8,*(undefined4 *)(param_1 + 0xfdc));
        if (-1 < iVar14) {
          *(byte ********)(iVar8 + 0x184) = param_5;
          *(undefined4 *)(iVar8 + 0x58) = *param_2;
          *(undefined2 *)(iVar8 + 0x5c) = *(undefined2 *)(param_2 + 1);
          *(int *)(param_1 + 0xf88) = iVar8;
          iVar8 = FUN_00039224(param_1);
          if (iVar8 < 0) {
            FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
            *(undefined4 *)(param_1 + 0xf88) = 0;
          }
          goto LAB_0003bb7a;
        }
LAB_0003c6e8:
        FUN_0002d0bc(iVar8);
        goto LAB_0003bb7a;
      }
      pcVar17 = "DPP: No matching bootstrapping information found";
      param_5 = pppppppbVar21;
      param_3 = pppppppbVar20;
      pppppppbVar27 = pppppppbVar19;
      pppppppbVar26 = pppppppbVar31;
    }
    else {
      pcVar17 = "DPP: Ignore Presence Announcement during ongoing Authentication";
      param_5 = pppppppbVar21;
      param_3 = pppppppbVar20;
      pppppppbVar27 = pppppppbVar19;
      pppppppbVar26 = pppppppbVar31;
    }
    break;
  case (byte *******)0xe:
    if (*(int *)(param_1 + 0xf84) == 0) goto LAB_0003bb7a;
    if (*(int *)(param_1 + 0xf88) == 0) {
      pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
      pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
      pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
      pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
      FUN_000204c8(2,"DPP: Reconfig Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                   pppppppbVar22,pppppppbVar21,pppppppbVar20);
      iVar8 = FUN_0002beda(pppppppbVar27,pppppppbVar26,0x101e,&local_98);
      if ((iVar8 == 0) || (local_98 != 0x20)) {
        pcVar17 = "DPP-FAIL Missing or invalid required Configurator C-sign key Hash attribute";
      }
      else {
        FUN_00020888(1,"DPP: Configurator C-sign key Hash (kid)",iVar8);
        iVar8 = FUN_000300a8(*(undefined4 *)(param_1 + 0xf84),iVar8);
        if (iVar8 == 0) {
          pcVar17 = "DPP: No matching Configurator information found";
          param_5 = pppppppbVar21;
          param_3 = pppppppbVar20;
          pppppppbVar27 = pppppppbVar19;
          pppppppbVar26 = pppppppbVar31;
          break;
        }
        puVar13 = (ushort *)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1012,&local_96);
        if ((puVar13 != (ushort *)0x0) && (local_96 == 2)) {
          pppppppbVar23 = (byte *******)(uint)*puVar13;
          FUN_000204c8(2,"DPP: Enrollee finite cyclic group: %u",pppppppbVar23);
          pppppppbVar22 = (byte *******)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1020,&local_94);
          pppppppbVar20 = (byte *******)FUN_0002beda(pppppppbVar27,pppppppbVar26,0x1021,local_90);
          pppppppbVar19 = (byte *******)(local_90[0] & 0xffff);
          pppppppbVar21 = (byte *******)((uint)local_94 & 0xffff);
          iVar8 = FUN_000368d0(*(undefined4 *)(param_1 + 0xf84),param_1,iVar8,param_5,pppppppbVar23,
                               pppppppbVar22,pppppppbVar21,pppppppbVar20,pppppppbVar19);
          if (iVar8 == 0) goto LAB_0003bb7a;
          iVar14 = FUN_0002cf3c(iVar8,*(undefined4 *)(param_1 + 0xfdc));
          if (-1 < iVar14) {
            *(undefined4 *)(iVar8 + 0x58) = *param_2;
            *(undefined2 *)(iVar8 + 0x5c) = *(undefined2 *)(param_2 + 1);
            pppppppbVar28 = *(byte ********)(param_1 + 0xff8);
            *(int *)(param_1 + 0xf88) = iVar8;
            *(undefined4 *)(param_1 + 0xfb0) = 0;
            if (pppppppbVar28 == (byte *******)0x0) {
              pppppppbVar28 = (byte *******)0x7d0;
            }
            *(undefined4 *)(param_1 + 0xfac) = 0;
            pppppppbVar20 = *(byte ********)(param_1 + 0x324);
            if (pppppppbVar28 <= *(byte ********)(param_1 + 0x324)) {
              pppppppbVar20 = pppppppbVar28;
            }
            FUN_000256e6((uint)((int)pppppppbVar20 + 10) / 1000,
                         ((uint)((int)pppppppbVar20 + 10) % 1000) * 1000,&LAB_0003a994_1,param_1,0);
            if (*(int *)(param_1 + 0xf94) != 0) {
              FUN_00024f92(&local_88);
              if (((int)local_88 < (int)*(byte ********)(param_1 + 0xf98)) ||
                 ((local_88 == *(byte ********)(param_1 + 0xf98) &&
                  (local_84 < *(int *)(param_1 + 0xf9c))))) {
                FUN_00039054(param_1 + 0xf98,&local_88,&local_80);
                pppppppbVar28 = (byte *******)((int)local_80 * 1000 + local_7c / 1000);
              }
              else {
                pppppppbVar28 = (byte *******)0x0;
              }
              if ((param_5 != *(byte ********)(param_1 + 0xf94)) || (pppppppbVar28 <= pppppppbVar20)
                 ) {
                FUN_000204c8(2,
                             "DPP: Stop listen on %u MHz ending in %u ms to allow immediate TX on %u MHz for %u ms"
                             ,*(byte ********)(param_1 + 0xf94),pppppppbVar28,param_5,pppppppbVar20)
                ;
                FUN_0003a934(param_1);
              }
            }
            pppppppbVar32 = (byte *******)0xf;
            FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                         *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                         *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                         *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0xf)
            ;
            iVar8 = *(int *)(iVar8 + 0xf8);
LAB_0003c946:
            pppppppbVar31 = (byte *******)0x0;
            pppppppbVar19 = (byte *******)(FUN_0003aba4 + 1);
            pppppppbVar21 = *(byte ********)(iVar8 + 4);
            pppppppbVar22 = *(byte ********)(iVar8 + 8);
            pppppppbVar23 = (byte *******)&DAT_000ff335;
            iVar8 = FUN_000c7970(param_1,param_5,param_2,param_1 + 0x44,&DAT_000ff335,pppppppbVar22,
                                 pppppppbVar21,pppppppbVar20,0x3aba5,0);
            if (iVar8 < 0) {
              FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
              *(undefined4 *)(param_1 + 0xf88) = 0;
            }
            goto LAB_0003bb7a;
          }
          goto LAB_0003c6e8;
        }
        pcVar17 = "DPP-FAIL Missing or invalid required Finite Cyclic Group attribute";
      }
LAB_0003baee:
      FUN_00020a34(param_1,3,pcVar17);
      goto LAB_0003bb7a;
    }
    pcVar17 = "DPP: Ignore Reconfig Announcement during ongoing Authentication";
    param_5 = pppppppbVar21;
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0xf:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Reconfig Authentication Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    if (*(int *)(param_1 + 0xf84) == 0) goto LAB_0003bb7a;
    if (*(int *)(param_1 + 0xf88) == 0) {
      iVar8 = *(int *)(param_1 + 0x1054);
      if (iVar8 == 0) {
        pcVar17 = "DPP: Not ready for reconfiguration - not requested";
        param_5 = pppppppbVar21;
        param_3 = pppppppbVar20;
        pppppppbVar27 = pppppppbVar19;
        pppppppbVar26 = pppppppbVar31;
      }
      else {
        for (piVar25 = (int *)**(int **)(param_1 + 0xcc); piVar25 != (int *)0x0;
            piVar25 = (int *)*piVar25) {
          if (((int *)iVar8 == piVar25) && (*(int *)(iVar8 + 8) == *(int *)(param_1 + 0x1058))) {
            if ((*(int *)(iVar8 + 0x36c) != 0) &&
               ((*(int *)(iVar8 + 0x370) != 0 &&
                (pppppppbVar28 = *(byte ********)(iVar8 + 0x37c), pppppppbVar28 != (byte *******)0x0
                )))) {
              pppppppbVar21 = *(byte ********)(iVar8 + 0x380);
              pppppppbVar23 = *(byte ********)(iVar8 + 0x374);
              pppppppbVar20 = param_5;
              iVar8 = FUN_00036bd4(*(int *)(param_1 + 0xf84),param_1,*(int *)(iVar8 + 0x36c),
                                   *(int *)(iVar8 + 0x370),pppppppbVar23,pppppppbVar28,pppppppbVar21
                                   ,param_5,param_3,pppppppbVar27,pppppppbVar26);
              pppppppbVar22 = pppppppbVar28;
              pppppppbVar19 = param_3;
              pppppppbVar31 = pppppppbVar27;
              pppppppbVar32 = pppppppbVar26;
              if (iVar8 == 0) goto LAB_0003bb7a;
              *(undefined4 *)(iVar8 + 0x58) = *param_2;
              *(undefined2 *)(iVar8 + 0x5c) = *(undefined2 *)(param_2 + 1);
              *(int *)(param_1 + 0xf88) = iVar8;
              FUN_0003b8d0(param_1);
              pppppppbVar32 = (byte *******)0x10;
              FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                           *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                           *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                           *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,
                           0x10);
              iVar8 = *(int *)(iVar8 + 0xfc);
              pppppppbVar20 = (byte *******)0x1f4;
              goto LAB_0003c946;
            }
            break;
          }
        }
        pcVar17 =
        "DPP: Not ready for reconfiguration - no matching network profile with Connector found";
        param_5 = pppppppbVar21;
        param_3 = pppppppbVar20;
        pppppppbVar27 = pppppppbVar19;
        pppppppbVar26 = pppppppbVar31;
      }
    }
    else {
      pcVar17 = "DPP: Not ready for reconfiguration - pending authentication exchange in progress";
      param_5 = pppppppbVar21;
      param_3 = pppppppbVar20;
      pppppppbVar27 = pppppppbVar19;
      pppppppbVar26 = pppppppbVar31;
    }
    break;
  case (byte *******)0x10:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xf88);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Reconfig Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    if (((iVar8 != 0) && (*(int *)(iVar8 + 0x44) != 0)) && (*(int *)(iVar8 + 0x380) != 0)) {
      pppppppbVar28 = (byte *******)memcmp(param_2,(void *)(iVar8 + 0x58),6);
      if (pppppppbVar28 == (byte *******)0x0) {
        iVar8 = FUN_00037174(iVar8,param_3,pppppppbVar27,pppppppbVar26);
        if (iVar8 == 0) goto LAB_0003bb7a;
        FUN_000257a0(&LAB_0003a994_1,param_1,0);
        pppppppbVar32 = (byte *******)0x11;
        FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0x11);
        pppppppbVar19 = (byte *******)(FUN_0003aba4 + 1);
        pppppppbVar20 = (byte *******)0x1f4;
        pppppppbVar21 = *(byte ********)(iVar8 + 4);
        pppppppbVar22 = *(byte ********)(iVar8 + 8);
        pppppppbVar23 = (byte *******)&DAT_000ff335;
        iVar14 = FUN_000c7970(param_1,param_5,param_2,param_1 + 0x44,&DAT_000ff335,pppppppbVar22,
                              pppppppbVar21,500,0x3aba5,0);
        if (iVar14 < 0) {
          FUN_00020f40(iVar8);
          FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
          *(undefined4 *)(param_1 + 0xf88) = 0;
          pppppppbVar31 = pppppppbVar28;
          goto LAB_0003bb7a;
        }
        goto LAB_0003c316;
      }
LAB_0003bccc:
      bVar2 = *(byte *)(iVar8 + 0x5d);
      uVar18 = *(undefined1 *)(iVar8 + 0x59);
      uVar3 = *(undefined1 *)(iVar8 + 0x58);
      bVar4 = *(byte *)(iVar8 + 0x5c);
      bVar5 = *(byte *)(iVar8 + 0x5b);
      bVar6 = *(byte *)(iVar8 + 0x5a);
      goto LAB_0003bcea;
    }
LAB_0003ca0e:
    pcVar17 = "DPP: No DPP Reconfig Authentication in progress - drop";
    param_5 = pppppppbVar21;
    param_3 = pppppppbVar20;
    pppppppbVar27 = pppppppbVar19;
    pppppppbVar26 = pppppppbVar31;
    break;
  case (byte *******)0x11:
    pppppppbVar20 = (byte *******)(uint)*(byte *)((int)param_2 + 5);
    iVar8 = *(int *)(param_1 + 0xf88);
    pppppppbVar21 = (byte *******)(uint)*(byte *)(param_2 + 1);
    pppppppbVar22 = (byte *******)(uint)*(byte *)((int)param_2 + 3);
    pppppppbVar23 = (byte *******)(uint)*(byte *)((int)param_2 + 2);
    FUN_000204c8(2,"DPP: Reconfig Authentication Confirm from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),pppppppbVar23,
                 pppppppbVar22,pppppppbVar21,pppppppbVar20);
    if (((iVar8 == 0) || (*(int *)(iVar8 + 0x44) == 0)) || (*(int *)(iVar8 + 0x380) != 0))
    goto LAB_0003ca0e;
    iVar14 = memcmp(param_2,(void *)(iVar8 + 0x58),6);
    if (iVar14 == 0) {
      iVar8 = FUN_000374f4(iVar8,param_3,pppppppbVar27,pppppppbVar26);
      if (-1 < iVar8) {
        FUN_0003a9c4(param_1);
      }
      goto LAB_0003bb7a;
    }
LAB_0003bdfa:
    bVar2 = *(byte *)(iVar8 + 0x5d);
    uVar18 = *(undefined1 *)(iVar8 + 0x59);
    uVar3 = *(undefined1 *)(iVar8 + 0x58);
    bVar4 = *(byte *)(iVar8 + 0x5c);
    bVar5 = *(byte *)(iVar8 + 0x5b);
    bVar6 = *(byte *)(iVar8 + 0x5a);
LAB_0003bcea:
    pcVar17 = "DPP: MAC address mismatch (expected %02x:%02x:%02x:%02x:%02x:%02x) - drop";
LAB_0003be8a:
    pppppppbVar20 = (byte *******)(uint)bVar2;
    pppppppbVar21 = (byte *******)(uint)bVar4;
    pppppppbVar22 = (byte *******)(uint)bVar5;
    pppppppbVar23 = (byte *******)(uint)bVar6;
    FUN_000204c8(2,pcVar17,uVar3,uVar18,pppppppbVar23,pppppppbVar22,pppppppbVar21,pppppppbVar20);
    goto LAB_0003bb7a;
  }
  FUN_000204c8(2,pcVar17);
  pppppppbVar21 = param_5;
  pppppppbVar20 = param_3;
  pppppppbVar19 = pppppppbVar27;
  pppppppbVar31 = pppppppbVar26;
LAB_0003bb7a:
  if (*(int *)(param_1 + 0xfc8) == 0) {
    if (*(int *)(param_1 + 0xfcc) == 0) {
      return;
    }
    uVar24 = *(uint *)(*(int *)(param_1 + 0xfcc) + 0xf4);
  }
  else {
    uVar24 = *(uint *)(*(int *)(param_1 + 0xfc8) + 0xf8);
  }
  if (4 < uVar24) {
    FUN_00020a34(param_1,3,"DPP-PKEX-T-LIMIT id=0",uVar24,pppppppbVar23,pppppppbVar22,pppppppbVar21,
                 pppppppbVar20,pppppppbVar19,pppppppbVar31,pppppppbVar32);
    FUN_0003b708(param_1,0x10bf5a);
  }
  return;
}
