// 功能：实现 CsrBtMapcAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "Unhandled event in default handler: 0x%04X "，并访问全局量 LAB_000fd774，按多分支选择处理路径。
// 名称：CsrBtMapcAppHandler
// 地址：0xfd730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAppHandler(int *param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  void *__dest;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
  short *psVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *__dest_00;
  int iVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  int local_a4 [32];

  iVar14 = *param_1;
  local_a4[0x1e] = __stack_chk_guard;
  iVar4 = CsrSchedMessageGet(iVar14 + 2,iVar14 + 4);
  if (iVar4 == 0) goto LAB_000fd774;
  if (*(short *)(iVar14 + 2) != 300) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Unhandled event in default handler: 0x%04X\n",
                          *(undefined2 *)(iVar14 + 2));
    }
    if (*(int *)(iVar14 + 4) == 0) goto LAB_000fd774;
    goto LAB_000fd76c;
  }
  psVar15 = *(short **)(iVar14 + 4);
  sVar2 = *psVar15;
  if (sVar2 == -0x7fe9) goto LAB_000fd76c;
  switch(sVar2) {
  case -0x8000:
    uVar18 = 0;
    *(undefined1 *)(iVar14 + 8) = 1;
    sVar2 = psVar15[1];
    *(undefined1 *)(iVar14 + 10) = 0;
    *(char *)(iVar14 + 9) = (char)sVar2;
    iVar4 = CsrPmemAlloc((uint)*(byte *)(psVar15 + 1) * 0x1484);
    *(int *)(iVar14 + 0xc) = iVar4;
    if ((char)psVar15[1] != '\0') {
      do {
        iVar22 = uVar18 * 0x1484;
        memset((void *)(iVar4 + iVar22),0,0x1484);
        FUN_000fc004(*(int *)(iVar14 + 0xc) + iVar22);
        iVar4 = *(int *)(iVar14 + 0xc);
        iVar17 = uVar18 * 2;
        uVar18 = uVar18 + 1 & 0xff;
        *(undefined2 *)(iVar4 + iVar22) = *(undefined2 *)(*(int *)(psVar15 + 2) + iVar17);
      } while (uVar18 < *(byte *)(psVar15 + 1));
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"mapc get instance ids cfm, count=%d",(char)psVar15[1]);
    }
    break;
  case -0x7fff:
    iVar4 = *(int *)(iVar14 + 0xc);
    if (*(int *)(psVar15 + 4) == 0xd0020) {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar4 = iVar17 * 0x1484 + iVar4;
      uVar12 = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 4) = 2;
      *(undefined4 *)(iVar4 + 8) = uVar12;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Connection successful!\n");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Service name: \"%s\" \nMASInstanceId: \"%d\"",
                            psVar15 + 10,(char)psVar15[2]);
      }
      __dest_00 = local_a4 + 6;
      bVar1 = *(byte *)((int)psVar15 + 5);
      local_a4[6] = DAT_0046d1ec;
      local_a4[7] = DAT_0046d1f0;
      local_a4[8] = DAT_0046d1f4;
      local_a4[9] = DAT_0046d1f8;
      local_a4[10] = DAT_0046d1fc;
      local_a4[0xb] = DAT_0046d200;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\n\nSupported Messages: ");
      }
      iVar4 = 0;
      bVar16 = 1;
      do {
        if ((((bVar16 & bVar1) != 0) && (iVar17 = ap_is_log_enable(), iVar17 != 0)) &&
           (iVar17 = get_log_level(), 0 < iVar17)) {
          __android_log_print(6,&DAT_002fd634,"\"%s\", ",__dest_00[iVar4]);
        }
        iVar4 = iVar4 + 1;
        bVar16 = bVar16 << 1;
      } while (iVar4 != 8);
      uVar18 = *(uint *)(psVar15 + 8);
      memcpy(__dest_00,&PTR_s_Notification_Registration_0046d204,0x60);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\n\nSupported Features: \n");
      }
      uVar19 = 1;
      do {
        if ((((uVar19 & ~uVar18) == 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
           (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"                    \"%s\"\n",*__dest_00);
        }
        __dest_00 = __dest_00 + 1;
        uVar19 = uVar19 << 1;
      } while (__dest_00 != local_a4 + 0x26);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = *(int *)(iVar14 + 0xc);
      sVar2 = psVar15[1];
      *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x14) = *(undefined4 *)(psVar15 + 6);
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      *(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0xac) = 0x7fff;
    }
    else {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar4 = iVar17 * 0x1484 + iVar4;
      uVar12 = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = uVar12;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Could not connect, resultCode = 0x%04x, resultSupplier = 0x%04X\n",
                            psVar15[4],psVar15[5]);
      }
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x14) = 0;
    }
    handleMapcConnectCfm(psVar15);
    break;
  case -0x7ffe:
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    *(undefined1 *)(iVar4 * 0x1484 + iVar17 + 0x60) = 0;
    handleMapcDisconnectInd(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    FUN_000fc004(iVar4 * 0x1484 + iVar17);
    break;
  case -0x7ffd:
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    sVar2 = psVar15[4];
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 0xf;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if (sVar2 != 0) {
      iVar17 = 0;
      iVar4 = 0;
      do {
        iVar22 = ap_is_log_enable();
        if ((iVar22 != 0) && (iVar22 = get_log_level(), 0 < iVar22)) {
          iVar22 = *(int *)(psVar15 + 2) + iVar17;
          __android_log_print(6,&DAT_002fd634,
                              "Entry: %d, Service name: %s, MASInstanceId: %d, supportedMessages: 0x%02X\n"
                              ,iVar4,iVar22,*(undefined1 *)(iVar22 + 0x33),
                              *(undefined1 *)(iVar22 + 0x34));
        }
        iVar4 = iVar4 + 1;
        iVar17 = iVar17 + 0x3c;
      } while (iVar4 < (int)(uint)(ushort)psVar15[4]);
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"selecting Entry number %d MAS instance to connect",0);
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar5 + 1) = 1;
    iVar4 = *(int *)(psVar15 + 2);
    *puVar5 = 4;
    *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)(iVar4 + 0x33);
    CsrSchedMessagePut(*(undefined2 *)
                        (*(int *)(iVar14 + 0xc) + (uint)*(byte *)(iVar14 + 10) * 0x1484),300,puVar5)
    ;
    CsrPmemFree(*(undefined4 *)(psVar15 + 2));
    iVar4 = *(int *)(iVar14 + 0xc);
    psVar15[2] = 0;
    psVar15[3] = 0;
    psVar15[4] = 0;
    iVar4 = (uint)*(byte *)(iVar14 + 10) * 0x1484 + iVar4;
    uVar12 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar4 + 4) = 1;
    *(undefined4 *)(iVar4 + 8) = uVar12;
    break;
  case -0x7ffc:
  case -0x7ffb:
  case -0x7ffa:
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    sVar2 = psVar15[1];
    iVar17 = iVar4 * 0x1484 + iVar17;
    iVar4 = *(int *)(iVar14 + 0xc);
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if ((char)psVar15[2] == ' ') {
      iVar17 = getMapcInstanceNumber(iVar14,sVar2);
      if (*(int *)(iVar17 * 0x1484 + iVar4 + 0x34) != 0) {
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        CsrPmemFree(*(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x30));
        iVar22 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        iVar21 = *(int *)(iVar14 + 0xc);
        iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
        iVar20 = *(int *)(iVar14 + 0xc);
        sVar2 = psVar15[1];
        *(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x30) =
             *(undefined4 *)(iVar17 * 0x1484 + iVar21 + 0x34);
        iVar4 = getMapcInstanceNumber(iVar14,sVar2);
        *(undefined4 *)(iVar4 * 0x1484 + iVar20 + 0x34) = 0;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Successfully changed directory\n");
      }
    }
    else {
      iVar17 = getMapcInstanceNumber(iVar14,sVar2);
      CsrPmemFree(*(undefined4 *)(iVar17 * 0x1484 + iVar4 + 0x34));
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Set folder failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    handleMapcSetFolderCfm(psVar15);
    break;
  case -0x7ff9:
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    FUN_000fc9a0(iVar4 * 0x1484 + iVar17,*(int *)(psVar15 + 6) + (uint)(ushort)psVar15[4],psVar15[5]
                );
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,
                          "FolderListingInd: fullFolderListingSize=%d, folderListingRetrieved=%d\n",
                          psVar15[2],psVar15[3]);
    }
    FUN_000fc0b4(*(int *)(psVar15 + 6) + (uint)(ushort)psVar15[4],psVar15[5]);
    handleMapcGetFolderListingInd(psVar15);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    iVar4 = *(int *)(iVar14 + 0xc);
    uVar11 = 9;
    goto LAB_000fd97c;
  case -0x7ff8:
    handleMapcGetFolderListingCfm(psVar15);
    if ((char)psVar15[2] == ' ') {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fc9a0(iVar4 * 0x1484 + iVar17,*(int *)(psVar15 + 6) + (uint)(ushort)psVar15[4],
                   psVar15[5]);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = *(int *)(iVar14 + 0xc);
      iVar17 = iVar4 * 0x1484 + iVar17;
      sVar2 = psVar15[1];
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      iVar22 = iVar4 * 0x1484 + iVar22;
      if ((*(int *)(iVar22 + 0x38) != 0) && (*(int *)(iVar22 + 0x40) != 0)) {
        FUN_000fc1f0(iVar22);
      }
      uVar12 = *(undefined4 *)(iVar22 + 4);
      *(undefined4 *)(iVar22 + 4) = 4;
      *(undefined4 *)(iVar22 + 8) = uVar12;
      playBrowser(iVar14,iVar22,1);
      CsrPmemFree(*(undefined4 *)(iVar22 + 0x38));
      *(undefined4 *)(iVar22 + 0x38) = 0;
      *(undefined4 *)(iVar22 + 0x3c) = 0;
      *(undefined4 *)(iVar22 + 0x40) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"FolderListingCfm: fullFolderListingSize=%d\n",
                            psVar15[3]);
      }
      FUN_000fc0b4(*(int *)(psVar15 + 6) + (uint)(ushort)psVar15[4],psVar15[5]);
    }
    else {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar17 = iVar4 * 0x1484 + iVar17;
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Get folder list failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7ff7:
    handleMapcGetMessageListingInd(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    FUN_000fc904(iVar4 * 0x1484 + iVar17,*(int *)(psVar15 + 0xe) + (uint)(ushort)psVar15[0xc],
                 psVar15[0xd]);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar13 = *(char **)(psVar15 + 8);
      if (pcVar13 == (char *)0x0) {
        pcVar13 = "-";
      }
      pcVar9 = *(char **)(psVar15 + 10);
      if (pcVar9 == (char *)0x0) {
        pcVar9 = "-";
      }
      __android_log_print(6,&DAT_002fd634,
                          "MessageListingInd: fullMessageListingSize=%d, messageListingRetrieved=%d, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n\n"
                          ,psVar15[6],psVar15[7],*(undefined4 *)(psVar15 + 4),pcVar13,pcVar9);
    }
    FUN_000fc0b4(*(int *)(psVar15 + 0xe) + (uint)(ushort)psVar15[0xc],psVar15[0xd]);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    if (*(char *)(iVar4 * 0x1484 + iVar17 + 0xbc) != '\0') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\n\n Continue the listing with SRMP: ON? y:n");
      }
      break;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    iVar4 = *(int *)(iVar14 + 0xc);
    *puVar5 = 0xb;
    iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar4 = iVar17 * 0x1484 + iVar4;
    goto LAB_000fd98e;
  case -0x7ff6:
    handleMapcGetMessageListingCfm(psVar15);
    iVar4 = *(int *)(iVar14 + 0xc);
    if ((char)psVar15[2] == ' ') {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fc904(iVar17 * 0x1484 + iVar4,*(int *)(psVar15 + 0xe) + (uint)(ushort)psVar15[0xc],
                   psVar15[0xd]);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        pcVar13 = *(char **)(psVar15 + 8);
        if (pcVar13 == (char *)0x0) {
          pcVar13 = "-";
        }
        pcVar9 = *(char **)(psVar15 + 10);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "-";
        }
        __android_log_print(6,&DAT_002fd634,
                            "MessageListingCfm: fullMessageListingSize=%d, newMessages=0x%02X\n, mseTime=%s, databaseId=%s, folderVersionCounter=%s\n"
                            ,psVar15[6],*(undefined1 *)((int)psVar15 + 5),
                            *(undefined4 *)(psVar15 + 4),pcVar13,pcVar9);
      }
      FUN_000fc0b4(*(int *)(psVar15 + 0xe) + (uint)(ushort)psVar15[0xc],psVar15[0xd]);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = *(int *)(iVar14 + 0xc);
      iVar17 = iVar4 * 0x1484 + iVar17;
      sVar2 = psVar15[1];
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      iVar22 = iVar4 * 0x1484 + iVar22;
      if ((*(int *)(iVar22 + 0x50) != 0) && (*(int *)(iVar22 + 0x58) != 0)) {
        FUN_000fc454(iVar22);
      }
      uVar12 = *(undefined4 *)(iVar22 + 4);
      *(undefined4 *)(iVar22 + 4) = 4;
      *(undefined4 *)(iVar22 + 8) = uVar12;
      playBrowser(iVar14,iVar22,0);
      CsrPmemFree(*(undefined4 *)(iVar22 + 0x50));
      *(undefined4 *)(iVar22 + 0x50) = 0;
      *(undefined4 *)(iVar22 + 0x54) = 0;
      *(undefined4 *)(iVar22 + 0x58) = 0;
    }
    else {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = *(int *)(iVar14 + 0xc);
      iVar4 = iVar17 * 0x1484 + iVar4;
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = iVar17 * 0x1484 + iVar22;
      uVar12 = *(undefined4 *)(iVar4 + 0x50);
      uVar8 = *(undefined4 *)(iVar22 + 4);
      *(undefined4 *)(iVar22 + 4) = 2;
      *(undefined4 *)(iVar22 + 8) = uVar8;
      CsrPmemFree(uVar12);
      *(undefined4 *)(iVar4 + 0x50) = 0;
      *(undefined4 *)(iVar4 + 0x54) = 0;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Get message list failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7ff5:
    handleMapcGetMessageInd(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    if (*(int *)(iVar4 * 0x1484 + iVar17 + 0x44) != 0) {
      uVar3 = psVar15[2];
      if (uVar3 != 0) {
        iVar22 = *(int *)(iVar14 + 0xc);
        iVar17 = *(int *)(psVar15 + 4);
        sVar2 = psVar15[3];
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        CsrBtFwrite(iVar17 + (uint)uVar3,1,sVar2,*(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x44));
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,&DAT_0031399c,psVar15[3],
                              *(int *)(psVar15 + 4) + (uint)(ushort)psVar15[2]);
        }
      }
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      *(uint *)(iVar4 * 0x1484 + iVar17 + 0x48) = (uint)(ushort)psVar15[3];
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      iVar17 = *(int *)(iVar14 + 0xc);
      sVar2 = psVar15[1];
      *puVar5 = 0xd;
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(iVar4 * 0x1484 + iVar17 + 0xbc);
      CsrSchedMessagePut(psVar15[1],300,puVar5);
    }
    break;
  case -0x7ff4:
    handleMapcGetMessageCfm(psVar15);
    if ((char)psVar15[2] == ' ') {
      uVar3 = psVar15[3];
      if (uVar3 != 0) {
        iVar17 = *(int *)(psVar15 + 6);
        iVar22 = *(int *)(iVar14 + 0xc);
        sVar2 = psVar15[4];
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        CsrBtFwrite(iVar17 + (uint)uVar3,1,sVar2,*(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x44));
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,&DAT_0031399c,psVar15[4],
                              *(int *)(psVar15 + 6) + (uint)(ushort)psVar15[3]);
        }
      }
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar22 = *(int *)(iVar14 + 0xc);
      sVar2 = psVar15[1];
      iVar4 = iVar4 * 0x1484 + iVar22;
      *(uint *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + (uint)(ushort)psVar15[4];
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      iVar20 = *(int *)(iVar14 + 0xc);
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar21 = *(int *)(iVar14 + 0xc);
      sVar2 = psVar15[1];
      *(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x4c) =
           *(undefined4 *)(iVar17 * 0x1484 + iVar20 + 0x48);
      iVar4 = getMapcInstanceNumber(iVar14,sVar2);
      if (*(int *)(iVar4 * 0x1484 + iVar21 + 0x4c) != 0) {
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        FUN_000fcbb8(iVar4 * 0x1484 + iVar17);
      }
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fca34(iVar4 * 0x1484 + iVar17,1);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      if (*(int *)(iVar4 * 0x1484 + iVar17 + 0x18) != 0) {
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        CsrPmemFree(*(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18));
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        uVar12 = CsrStrDup("");
        *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18) = uVar12;
      }
    }
    else {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fca34(iVar4 * 0x1484 + iVar17,0);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      if (*(int *)(iVar4 * 0x1484 + iVar17 + 0x18) != 0) {
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        CsrPmemFree(*(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18));
        iVar17 = *(int *)(iVar14 + 0xc);
        iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
        uVar12 = CsrStrDup("");
        *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18) = uVar12;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Get Message failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7ff3:
    handleMapcSetMessageStatusCfm(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if ((char)psVar15[2] == ' ') {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      CsrPmemFree(*(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18));
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      uVar12 = CsrStrDup("");
      *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x18) = uVar12;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Successfully changed remote messagestatus!\n");
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Change remote messagestatus failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7ff2:
    handleMapcPushMessageInd(psVar15);
    __dest = (void *)CsrPmemAlloc(psVar15[2]);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar22 = *(int *)(iVar14 + 0xc);
    uVar3 = *(ushort *)(iVar4 * 0x1484 + iVar17 + 0x4c);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    uVar18 = (uint)uVar3 - *(int *)(iVar4 * 0x1484 + iVar22 + 0x48) & 0xffff;
    bVar23 = uVar18 <= (ushort)psVar15[2];
    if (bVar23) {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      memcpy(__dest,*(void **)(iVar4 * 0x1484 + iVar17 + 0x1480),uVar18);
    }
    else {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      memcpy(__dest,*(void **)(iVar4 * 0x1484 + iVar17 + 0x1480),(uint)(ushort)psVar15[2]);
      uVar18 = (uint)(ushort)psVar15[2];
    }
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar4 = iVar4 * 0x1484 + *(int *)(iVar14 + 0xc);
    *(uint *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + uVar18;
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar5 = 0x10;
    *(bool *)(puVar5 + 1) = bVar23;
    puVar5[4] = (short)uVar18;
    *(void **)(puVar5 + 2) = __dest;
    CsrSchedMessagePut(psVar15[1],300,puVar5);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    FUN_000fcbb8(iVar4 * 0x1484 + iVar17);
    break;
  case -0x7ff1:
    handleMapcPushMessageCfm(psVar15);
    iVar4 = *(int *)(iVar14 + 0xc);
    if ((char)psVar15[2] == ' ') {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fca34(iVar17 * 0x1484 + iVar4,1);
    }
    else {
      iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
      FUN_000fca34(iVar17 * 0x1484 + iVar4,0);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Push Message failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7ff0:
    handleMapcUpdateInboxCfm(psVar15);
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Update Inbox operation succeeded\n");
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Update Inbox operation failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    break;
  case -0x7fef:
    handleMapcAbortCfm(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    if (*(int *)(iVar4 * 0x1484 + iVar17 + 0x44) != 0) {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      CsrBtFclose(*(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x44));
    }
    iVar22 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = *(int *)(iVar14 + 0xc);
    sVar2 = psVar15[1];
    *(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x44) = 0;
    iVar4 = getMapcInstanceNumber(iVar14,sVar2);
    iVar22 = *(int *)(iVar14 + 0xc);
    sVar2 = psVar15[1];
    *(undefined4 *)(iVar4 * 0x1484 + iVar17 + 0x48) = 0;
    iVar4 = getMapcInstanceNumber(iVar14,sVar2);
    iVar20 = *(int *)(iVar14 + 0xc);
    sVar2 = psVar15[1];
    *(undefined4 *)(iVar4 * 0x1484 + iVar22 + 0x4c) = 0;
    iVar4 = getMapcInstanceNumber(iVar14,sVar2);
    uVar12 = CsrTimeGet(0);
    iVar17 = *(int *)(iVar14 + 0xc);
    sVar2 = psVar15[1];
    *(undefined4 *)(iVar4 * 0x1484 + iVar20 + 0x5c) = uVar12;
    iVar4 = getMapcInstanceNumber(iVar14,sVar2);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Abort confirm received!\n");
    }
    break;
  case -0x7fee:
    if ((char)psVar15[2] == ' ') {
      iVar4 = *(int *)(iVar14 + 0xc);
      iVar17 = (uint)*(byte *)(iVar14 + 10) * 0x1484 + iVar4;
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
      iVar4 = (uint)*(byte *)(iVar14 + 10) * 0x1484 + iVar4;
      if (*(char *)(iVar4 + 0x60) == '\0') {
        *(undefined1 *)(iVar4 + 0x60) = 1;
      }
      else {
        *(undefined1 *)(iVar4 + 0x60) = 0;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Successfully changed Notification Registration %d!\n",
                            *(undefined1 *)
                             ((uint)*(byte *)(iVar14 + 10) * 0x1484 + *(int *)(iVar14 + 0xc) + 0x60)
                           );
      }
    }
    else {
      iVar4 = ap_is_log_enable(iVar4);
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,
                            "Notification Registration failed, OBEX error code 0x%04x\n",
                            (char)psVar15[2]);
      }
    }
    handleMapcNotificationRegistrationCfm(psVar15);
    break;
  case -0x7fed:
    handleMapcNotificationRegistrationOffInd(psVar15);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,
                          "MSE abruptly terminated the MNS Notification Registration for Connection: %x!\n You need to reregister for notifications in order to receive them again\n\n"
                          ,psVar15[1]);
    }
    *(undefined1 *)((uint)*(byte *)(iVar14 + 10) * 0x1484 + *(int *)(iVar14 + 0xc) + 0x60) = 0;
    break;
  case -0x7fec:
    handleMapcEventNotificationInd(psVar15);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"EventNotificationInd: instance: %x, finalFlag=%d\n",
                          psVar15[1],(char)psVar15[2]);
    }
    FUN_000fc0b4(*(int *)(psVar15 + 6) + (uint)(ushort)psVar15[3],psVar15[4]);
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    sVar2 = psVar15[1];
    *puVar5 = 0x14;
    puVar5[1] = sVar2;
    if ((char)psVar15[2] == '\0') {
      uVar10 = 0x10;
    }
    else {
      uVar10 = 0x20;
    }
    *(undefined1 *)(puVar5 + 2) = uVar10;
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(iVar4 * 0x1484 + iVar17 + 0xbc);
    CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar5);
    break;
  case -0x7feb:
    iVar4 = ap_is_log_enable(iVar4);
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"EventNotificationAbordInd: instance: 0x%x\n",psVar15[1]);
    }
    FUN_000fc0b4(*(undefined4 *)(psVar15 + 4),psVar15[6]);
    break;
  default:
    iVar4 = ap_is_log_enable(iVar4);
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Unhandled MAPC primitive 0x%04X\n",sVar2);
    }
    break;
  case -0x7fe8:
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar13 = *(char **)(psVar15 + 4);
      if (pcVar13 == (char *)0x0) {
        pcVar13 = "Unknown";
      }
      __android_log_print(6,&DAT_002fd634,"GetMASInstanceInfoCfm: ownerUci: %s \n",pcVar13);
    }
    handleMapcGetMasInstanceInformationCfm(psVar15);
    CsrPmemFree(*(undefined4 *)(psVar15 + 4));
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\"");
      }
      FUN_000fc0b4(*(int *)(psVar15 + 8) + (uint)(ushort)psVar15[6],psVar15[7]);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\"");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"\n");
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"failed, OBEX error code 0x%04x\n",(char)psVar15[2]);
      }
    }
    break;
  case -0x7fe7:
    iVar4 = ap_is_log_enable(iVar4);
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar13 = *(char **)(psVar15 + 6);
      if (pcVar13 == (char *)0x0) {
        pcVar13 = "-";
      }
      __android_log_print(6,&DAT_002fd634,
                          "ConverationListingInd: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n"
                          ,*(undefined4 *)(psVar15 + 2),psVar15[4],pcVar13,
                          *(undefined4 *)(psVar15 + 8));
    }
    FUN_000fc0b4(*(int *)(psVar15 + 0xc) + (uint)(ushort)psVar15[10],psVar15[0xb]);
    handleMapcGetConversationListingInd(psVar15);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    iVar4 = *(int *)(iVar14 + 0xc);
    uVar11 = 0x1a;
LAB_000fd97c:
    *puVar5 = uVar11;
    iVar17 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar4 = iVar17 * 0x1484 + iVar4;
LAB_000fd98e:
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(iVar4 + 0xbc);
    CsrSchedMessagePut(psVar15[1],300,puVar5);
    break;
  case -0x7fe6:
    handleMapcGetConversationListingCfm(psVar15);
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        pcVar13 = *(char **)(psVar15 + 8);
        if (pcVar13 == (char *)0x0) {
          pcVar13 = "-";
        }
        __android_log_print(6,&DAT_002fd634,
                            "ConverationListingCfm: convListingVersionCounter=%s, numberOfConversations=%d, databaseId=%s, mseTime=%s\n\n"
                            ,*(undefined4 *)(psVar15 + 4),psVar15[6],pcVar13,
                            *(undefined4 *)(psVar15 + 10));
      }
      FUN_000fc0b4(*(int *)(psVar15 + 0xe) + (uint)(ushort)psVar15[0xc],psVar15[0xd]);
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar17 = iVar4 * 0x1484 + iVar17;
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
    }
    else {
      iVar17 = *(int *)(iVar14 + 0xc);
      iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
      iVar17 = iVar4 * 0x1484 + iVar17;
      uVar12 = *(undefined4 *)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 4) = 2;
      *(undefined4 *)(iVar17 + 8) = uVar12;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"Get conversation list failed, OBEX error code 0x%04x\n"
                            ,(char)psVar15[2]);
      }
    }
    break;
  case -0x7fe5:
    local_a4[0] = DAT_0046d264;
    local_a4[1] = DAT_0046d268;
    local_a4[2] = DAT_0046d26c;
    local_a4[3] = DAT_0046d270;
    local_a4[4] = DAT_0046d274;
    local_a4[5] = DAT_0046d278;
    local_a4[6] = DAT_0046d27c;
    local_a4[7] = DAT_0046d280;
    local_a4[8] = DAT_0046d284;
    local_a4[9] = DAT_0046d288;
    local_a4[10] = DAT_0046d28c;
    local_a4[0xb] = DAT_0046d290;
    local_a4[0xc] = DAT_0046d294;
    handleMapcGetOwnerStatusCfm(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (*(byte *)((int)psVar15 + 5) < 8) {
          pcVar13 = (char *)local_a4[*(byte *)((int)psVar15 + 5) + 6];
        }
        else {
          pcVar13 = "Unknown";
        }
        pcVar9 = *(char **)(psVar15 + 4);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = "Unknown";
        }
        pcVar7 = *(char **)(psVar15 + 6);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "-";
        }
        if (*(byte *)(psVar15 + 8) < 7) {
          pcVar6 = (char *)local_a4[*(byte *)(psVar15 + 8)];
        }
        else {
          pcVar6 = "Unknown";
        }
        __android_log_print(6,&DAT_002fd634,
                            "GetOwnerStatusCfm: \npresenceAvailability=%s \npresenceText=%s \nlastActivity=%s \nchatState=%s\n\n"
                            ,pcVar13,pcVar9,pcVar7,pcVar6);
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"failed, OBEX error code 0x%04x\n",(char)psVar15[2]);
      }
    }
    CsrPmemFree(*(undefined4 *)(psVar15 + 4));
    CsrPmemFree(*(undefined4 *)(psVar15 + 6));
    break;
  case -0x7fe4:
    handleMapcSetOwnerStatusCfm(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"SetOwnerStatusCfm: success\n\n");
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"failed, OBEX error code 0x%04x\n",(char)psVar15[2]);
      }
    }
    break;
  case -0x7fe3:
    handleMapcSetNotificationFilterCfm(psVar15);
    iVar17 = *(int *)(iVar14 + 0xc);
    iVar4 = getMapcInstanceNumber(iVar14,psVar15[1]);
    iVar17 = iVar4 * 0x1484 + iVar17;
    uVar12 = *(undefined4 *)(iVar17 + 4);
    *(undefined4 *)(iVar17 + 4) = 2;
    *(undefined4 *)(iVar17 + 8) = uVar12;
    if ((char)psVar15[2] == ' ') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"SetNotificationFilterCfm: success\n\n");
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"failed, OBEX error code 0x%04x\n",(char)psVar15[2]);
      }
    }
  }
  CsrBtMapcFreeUpstreamMessageContents(300,*(undefined4 *)(iVar14 + 4));
  if (*(int *)(iVar14 + 4) != 0) {
LAB_000fd76c:
    CsrPmemFree();
    *(undefined4 *)(iVar14 + 4) = 0;
  }
LAB_000fd774:
  if (local_a4[0x1e] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
