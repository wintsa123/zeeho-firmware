// 功能：处理 AvrcpCtGetFolderItemsCfm。
// 名称：handleAvrcpCtGetFolderItemsCfm
// 地址：0x111db0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtGetFolderItemsCfm(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  int iVar13;
  char *pcVar14;
  ushort uVar15;
  undefined *puVar16;
  void **ppvVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  ushort uVar21;
  char *pcVar22;
  undefined2 *puVar23;
  byte *pbVar24;
  int iVar25;
  ushort *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  byte *local_d4;
  int local_d0;
  byte *local_cc;
  byte *local_c4;
  byte *local_c0;
  undefined1 local_78;
  char local_77;
  undefined1 local_76;
  byte local_75;
  undefined2 local_74;
  ushort local_72;
  ushort local_70;
  undefined2 local_6e;
  ushort local_6c;
  ushort local_6a;
  void *local_68;
  void *local_64;
  undefined4 local_60;
  byte *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  undefined1 local_42;
  undefined1 local_41;
  char acStack_40 [16];
  char acStack_30 [4];
  int local_2c;

  iVar13 = avrcpInstData;
  local_2c = __stack_chk_guard;
  iVar9 = ap_is_log_enable();
  if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
    __android_log_print(4,&DAT_002fd634,
                        "BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM received; result: 0x%04x (0x%04x)\n",
                        *(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a));
  }
  uVar10 = getIndexFromAvrcpConnId(iVar13,*(undefined1 *)(param_1 + 2));
  if (uVar10 < 3) {
    *(char *)(iVar13 + 0xc) = (char)uVar10;
    sVar3 = *(short *)(param_1 + 0x18);
    *(undefined2 *)(uVar10 * 0xac + iVar13 + 0xb4) = *(undefined2 *)(param_1 + 4);
    if (sVar3 == -0x8000) {
      if (*(byte *)(param_1 + 3) == 0) {
        local_64 = (void *)CONCAT22(local_64._2_2_,0xb);
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,&DAT_002fd634,"uidCounter=%u, startItem=%u, endItem=%u",
                              *(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                              *(undefined4 *)(param_1 + 0xc));
        }
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,&DAT_002fd634,"itemsCount=%u, itemsLength=%u",
                              *(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12));
        }
        cVar18 = '\0';
        while (iVar9 = CsrBtAvrcpCtLibGfiMpGet
                                 (&local_64,*(undefined2 *)(param_1 + 0x12),
                                  *(undefined4 *)(param_1 + 0x14),&local_6a,&local_70,&local_60,
                                  &local_6e,&local_58,&local_6c,&local_68,&local_5c), iVar9 != 0) {
          pvVar12 = (void *)CsrPmemAlloc(((uint)local_68 & 0xffff) + 1);
          memset(pvVar12,0,((uint)local_68 & 0xffff) + 1);
          memcpy(pvVar12,local_5c,(uint)local_68 & 0xffff);
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
            __android_log_print(4,&DAT_002fd634,
                                "\n   ---   mp_idx=%d\nplayer ID=0x%04x\nmajorType=0x%02x\nsubType=0x%08x\nplaybackStatus=0x%x\nfeatureMask=[0x%08x,0x%08x,0x%08x,0x%08x]\ncharset=0x%04x\nplayerNameLen=0x%04x\nplayerName=%s\n"
                                ,cVar18,local_6a,(undefined1)local_70,local_60,(undefined1)local_6e,
                                local_58,local_54,local_50,local_4c,local_6c,(uint)local_68 & 0xffff
                                ,pvVar12);
          }
          iVar9 = iVar13 + (uVar10 + 0x52) * 8;
          ap_send_remote_media_info
                    (iVar9,cVar18,local_6a,(undefined1)local_70,local_60,(undefined1)local_6e,
                     &local_58,local_6c,(uint)local_68 & 0xffff,pvVar12);
          if (send_player_info_cb != (code *)0x0) {
            (*send_player_info_cb)
                      (iVar9,*(undefined1 *)(param_1 + 0x10),local_6a,(undefined1)local_70,local_60,
                       (undefined1)local_6e,&local_58,local_6c,(uint)local_68 & 0xffff,pvVar12);
          }
          cVar18 = cVar18 + '\x01';
          CsrPmemFree(pvVar12);
        }
        if (send_player_info_cb != (code *)0x0) {
          (*send_player_info_cb)(iVar13 + (uVar10 + 0x52) * 8,0xff,0,0,0,0,0,0,0,0);
        }
      }
      else if (*(byte *)(param_1 + 3) < 4) {
        local_70 = 0xb;
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,&DAT_002fd634,"uidCounter=%u, startItem=%u, endItem=%u\n",
                              *(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                              *(undefined4 *)(param_1 + 0xc));
        }
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
          __android_log_print(4,&DAT_002fd634,"itemsCount=%u, itemsLength=%u\n",
                              *(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12));
        }
        sVar3 = *(short *)(param_1 + 0x10);
        *(short *)(uVar10 * 0xac + iVar13 + 0xb6) = (short)*(undefined4 *)(param_1 + 8) + sVar3;
        if (sVar3 == 0) {
          local_d0 = iVar13 + (uVar10 + 0x52) * 8;
        }
        else {
          local_d0 = iVar13 + (uVar10 + 0x52) * 8;
          uVar15 = 0;
          do {
            iVar9 = avrcpInstData;
            iVar25 = *(int *)(param_1 + 0x14);
            cVar18 = *(char *)(iVar25 + (uint)local_70);
            if (cVar18 == '\x02') {
              ppvVar17 = &local_68;
              puVar26 = &local_72;
              puVar23 = &local_74;
              pcVar14 = &local_77;
              CsrBtAvrcpCtLibGfiFolderGet
                        (&local_70,*(undefined2 *)(param_1 + 0x12),iVar25,&local_48,&local_78,
                         pcVar14,puVar23,puVar26,ppvVar17);
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                __android_log_print(4,&DAT_002fd634,"   ---   idx=%d",uVar15);
              }
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                ppvVar17 = (void **)(uint)local_43;
                pcVar14 = (char *)(uint)local_46;
                puVar26 = (ushort *)(uint)local_44;
                puVar23 = (undefined2 *)(uint)local_45;
                __android_log_print(4,&DAT_002fd634,"folder UID=%02X%02X%02X%02X%02X%02X%02X%02X",
                                    local_48,local_47,pcVar14,puVar23,puVar26,ppvVar17,local_42,
                                    local_41);
              }
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                if (local_77 == '\x01') {
                  puVar16 = &DAT_0030102c;
                }
                else {
                  puVar16 = &DAT_003055a4;
                }
                __android_log_print(4,&DAT_002fd634,"folder type=0x%02X playable type=%s",local_78,
                                    puVar16,pcVar14,puVar23,puVar26,ppvVar17);
              }
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                __android_log_print(4,&DAT_002fd634,
                                    "charset=0x%04x folder Name Len=0x%04x folder Name=%.*s ",
                                    local_74,local_72,local_72,local_68);
              }
              pvVar12 = (void *)CsrPmemAlloc(local_72 + 1);
              if (local_68 != (void *)0x0) {
                memcpy(pvVar12,local_68,(uint)local_72);
              }
              if (send_folder_info_cb == (code *)0x0) {
                iVar9 = ap_is_log_enable();
                if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
                  __android_log_print(6,&DAT_002fd634,"no send_avrcp_folder_items null");
                }
              }
              else {
                (*send_folder_info_cb)
                          (local_d0,*(undefined1 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 4),
                           &local_48,local_78,local_77,local_74,local_72,pvVar12);
              }
              ap_send_avrcp_folder_items(local_d0,1,pvVar12,&local_48);
              CsrPmemFree(pvVar12);
            }
            else if (cVar18 == '\x03') {
              uVar1 = *(undefined2 *)(param_1 + 4);
              uVar2 = *(undefined2 *)(param_1 + 0x12);
              iVar19 = uVar10 * 0xac + iVar13 + 0xac;
              local_6c = 0;
              local_75 = 0;
              local_64 = (void *)0x0;
              CsrBtAvrcpCtLibGfiMediaGet
                        (&local_70,uVar2,iVar25,iVar19,&local_76,&local_6e,&local_6c,&local_64,
                         &local_75);
              pcVar14 = acStack_40;
              pbVar24 = (byte *)(iVar13 + uVar10 * 0xac + 0xab);
              do {
                pbVar24 = pbVar24 + 1;
                pcVar22 = pcVar14 + 2;
                sprintf(pcVar14,"%02X",(uint)*pbVar24);
                pcVar14 = pcVar22;
              } while (pcVar22 != acStack_30);
              iVar11 = ap_is_log_enable();
              if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
                __android_log_print(4,&DAT_002fd634,
                                    "\n   ---   Element Index=%d   ---\nMedia UID=0x%s\nCharset=0x%04x\nMedia Name len=0x%04x\nMedia Name=%.*s"
                                    ,uVar15,acStack_40,local_6e,local_6c,local_6c,local_64);
              }
              pvVar12 = (void *)CsrPmemAlloc(local_6c + 1);
              if (local_64 != (void *)0x0) {
                memcpy(pvVar12,local_64,(uint)local_6c);
              }
              iVar9 = iVar9 + (uVar10 + 0x52) * 8;
              ap_send_avrcp_folder_items(iVar9,0,pvVar12,iVar19);
              iVar11 = ap_is_log_enable();
              if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
                __android_log_print(4,&DAT_002fd634,"attribute count = %d",local_75);
              }
              if (local_75 == 0) {
                local_d4 = (byte *)0x0;
                uVar27 = 0;
                uVar28 = 0;
                uVar29 = 0;
                local_cc = (byte *)0x0;
                uVar6 = 0;
                local_c4 = (byte *)0x0;
                local_c0 = (byte *)0x0;
                uVar4 = 0;
                uVar7 = 0;
                uVar5 = 0;
              }
              else {
                uVar7 = 0;
                local_c0 = (byte *)0x0;
                uVar29 = 0;
                uVar5 = 0;
                uVar28 = 0;
                uVar27 = 0;
                local_c4 = (byte *)0x0;
                uVar21 = 0;
                uVar4 = 0;
                local_cc = (byte *)0x0;
                uVar6 = 0;
                local_d4 = (byte *)0x0;
                do {
                  iVar11 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                                     (uVar2,&local_70,uVar2,iVar25,&local_60,&local_6e,&local_6a,
                                      &local_5c);
                  pbVar24 = local_5c;
                  uVar8 = local_6a;
                  if (iVar11 != 0) {
                    switch(local_60) {
                    case 1:
                      local_cc = local_5c;
                      iVar11 = ap_is_log_enable();
                      uVar6 = uVar8;
                      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
                        __android_log_print(4,&DAT_002fd634,"title len=%d %.*s",uVar8,uVar8,pbVar24)
                        ;
                      }
                      break;
                    case 2:
                      local_c0 = local_5c;
                      iVar11 = ap_is_log_enable();
                      uVar5 = uVar8;
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"artist=%.*s",local_6a,pbVar24);
                        }
                      }
                      break;
                    case 3:
                      local_d4 = local_5c;
                      iVar11 = ap_is_log_enable();
                      uVar7 = uVar8;
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"album=%.*s",local_6a,pbVar24);
                        }
                      }
                      break;
                    case 4:
                      if (local_6a != 0) {
                        iVar11 = 0;
                        do {
                          iVar11 = iVar11 + 1;
                          uVar29 = uVar29 | (uint)*local_5c << 4;
                        } while (iVar11 < (int)(uint)local_6a);
                      }
                      iVar11 = ap_is_log_enable();
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"Track number=%04X",uVar29);
                        }
                      }
                      break;
                    case 5:
                      if (local_6a != 0) {
                        iVar11 = 0;
                        do {
                          iVar11 = iVar11 + 1;
                          uVar27 = uVar27 | (uint)*local_5c << 4;
                        } while (iVar11 < (int)(uint)local_6a);
                      }
                      iVar11 = ap_is_log_enable();
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"Total number of tracks=%04X",uVar27);
                        }
                      }
                      break;
                    case 6:
                      local_c4 = local_5c;
                      iVar11 = ap_is_log_enable();
                      uVar4 = uVar8;
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"genre=%.*s",local_6a,pbVar24);
                        }
                      }
                      break;
                    case 7:
                      if (local_6a != 0) {
                        iVar11 = 0;
                        do {
                          iVar11 = iVar11 + 1;
                          uVar28 = uVar28 | (uint)*local_5c << 4;
                        } while (iVar11 < (int)(uint)local_6a);
                      }
                      iVar11 = ap_is_log_enable();
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"Playing time=%04X",uVar28);
                        }
                      }
                      break;
                    case 8:
                      uVar20 = 0;
                      if (local_6a != 0) {
                        iVar11 = 0;
                        uVar20 = 0;
                        do {
                          iVar11 = iVar11 + 1;
                          uVar20 = uVar20 | (uint)*local_5c << 4;
                        } while (iVar11 < (int)(uint)local_6a);
                      }
                      iVar11 = ap_is_log_enable();
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,"Cover Art handle=%04X",uVar20);
                        }
                      }
                      break;
                    default:
                      iVar11 = ap_is_log_enable();
                      if (iVar11 != 0) {
                        iVar11 = get_log_level();
                        if (1 < iVar11) {
                          __android_log_print(4,&DAT_002fd634,0x3033a4,local_60);
                        }
                      }
                    }
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 < local_75);
              }
              if (send_media_info_cb != (code *)0x0) {
                (*send_media_info_cb)
                          (iVar9,uVar1,local_76,iVar19,uVar27,uVar28,uVar29,local_6e,uVar6,local_cc,
                           local_6c,local_64,uVar4,local_c4,uVar5,local_c0,uVar7,local_d4);
              }
              CsrPmemFree(pvVar12);
            }
            else {
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                __android_log_print(4,&DAT_002fd634,"Unexpected  item type (0x%02X) received!\n",
                                    cVar18);
              }
            }
            uVar15 = uVar15 + 1 & 0xff;
          } while (uVar15 < *(ushort *)(param_1 + 0x10));
        }
        ap_send_avrcp_folder_items_done(local_d0);
      }
    }
    else {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        __android_log_print(6,&DAT_002fd634,"GetFolderItems failed, result:0x%X",
                            *(undefined2 *)(param_1 + 0x18));
      }
      ap_send_avrcp_folder_items_fail(iVar13 + (uVar10 + 0x52) * 8);
    }
  }
  else {
    iVar13 = ap_is_log_enable();
    if ((iVar13 != 0) && (iVar13 = get_log_level(), 0 < iVar13)) {
      __android_log_print(6,&DAT_002fd634,"%s BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM connection not found"
                          ,"handleAvrcpCtGetFolderItemsCfm");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
