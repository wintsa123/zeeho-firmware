// 功能：实现 CsrBtGattConnFsmPeripheralReq：处理相关业务逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrStateEventExceptionWithInfo，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmPeripheralReq
// 地址：0x2d89d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CsrBtGattConnFsmPeripheralReq(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  short sVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short local_56;
  undefined4 local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int iStack_3c;
  int local_38;
  uint local_34;
  int iStack_30;
  int local_2c;

  iVar16 = *param_1;
  local_54 = 0x10000;
  local_2c = __stack_chk_guard;
  iVar5 = CsrCmnListSearch(iVar16 + 0x10,CsrBtGattQueueFindBtConnId,&local_54);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattConnFsmPeripheralReq",0xa99);
  }
  if ((iVar5 == 0) || (iVar6 = *(int *)(iVar5 + 0x10), iVar6 == 0)) {
    iVar8 = 9;
    CsrStateEventExceptionWithInfo
              ("no qElem",0x131,9,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0xb2d);
    goto LAB_002d8ac8;
  }
  local_56 = 1;
  iVar18 = iVar16 + 0x28;
  iVar17 = iVar16 + 0x40;
  iVar7 = CsrCmnListSearch(iVar18,CsrBtGattAppInstFindGattId,iVar6 + 4);
  iVar8 = CsrCmnListSearch(iVar17,CsrBtGattConnInstFindLeConnFromGattId,iVar6 + 4);
  iVar9 = ap_is_log_enable();
  if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattConnFsmPeripheralReq",0xaa4);
  }
  if (iVar8 == 0) {
    if (*(short *)(iVar16 + 0xb0) == 0) {
      uVar10 = *(undefined4 *)(iVar6 + 4);
      sVar11 = 9;
      local_56 = 9;
      iVar8 = 9;
      uVar13 = 0xc;
      *(undefined4 *)(param_2 + 0x24) = uVar10;
      goto LAB_002d8a80;
    }
    if (iVar7 == 0) {
LAB_002d8d28:
      iVar8 = 9;
    }
    else {
      local_4c = local_4c & 0xffffff00;
      local_50 = iVar8;
      local_48 = iVar8;
      CsrCmnListIterate(iVar17,CsrBtGattConnInstFindPeripheralPriority,&local_50);
      uVar14 = *(uint *)(iVar6 + 0x14);
      if ((uVar14 & 1) == 0) {
        if ((uVar14 & 0x202) == 0) {
          iVar9 = CsrBtBdAddrEqZero(iVar6 + 0xc);
          iVar8 = local_50;
          if (iVar9 != 0) goto LAB_002d8d28;
          puVar12 = (undefined4 *)(param_2 + 0xc);
          uVar10 = *(undefined4 *)(iVar6 + 0xc);
          uVar13 = *(undefined4 *)(iVar6 + 0x10);
          *puVar12 = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(param_2 + 0x10) = uVar10;
          *(undefined4 *)(param_2 + 0x14) = uVar13;
          *(undefined2 *)(param_2 + 0x18) = 0x10;
          iVar9 = CsrCmnListSearch(iVar17,CsrBtGattFindConnectedConnInstFromAddress,puVar12);
          local_56 = 0;
          iVar17 = ap_is_log_enable();
          if ((iVar17 != 0) && (iVar17 = get_log_level(), 1 < iVar17)) {
            __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattCheckDirectedPeripheral",0xa26);
          }
          if (iVar9 == 0) {
            if (iVar8 == 0) {
              iVar8 = FUN_002d64d8(iVar16,param_2,2,&local_56);
            }
            else {
              uVar14 = (*(ushort *)(iVar8 + 0x18) & 0x1f) >> 2;
              *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
              if (uVar14 == 4) {
                iVar8 = tbdaddr_eq(puVar12,iVar8 + 0xc);
                if (iVar8 == 0) goto LAB_002d90b2;
                iVar8 = 0x14;
              }
              else if ((uVar14 == 5) &&
                      ((iVar8 = CsrCmnListSearch(iVar18,CsrBtGattAppInstFindGattId,iVar8 + 0x24),
                       iVar8 == 0 ||
                       (iVar8 = CsrCmnListSearch(iVar8 + 0x2c,CsrBtGattWhiteListFindAddr,puVar12),
                       iVar8 == 0)))) {
LAB_002d90b2:
                iVar8 = 9;
                local_56 = 8;
              }
              else {
                iVar8 = 0x3fff;
              }
            }
          }
          else if ((*(ushort *)(iVar9 + 0x18) & 0x18) == 0) {
            iVar8 = 9;
            local_56 = 1;
          }
          else {
            iVar8 = 0xc;
            *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
            FUN_002d5990(iVar9,param_2);
          }
          *(ushort *)(iVar7 + 0x54) = *(ushort *)(iVar7 + 0x54) | 8;
        }
        else {
          *(undefined1 *)(iVar6 + 8) = 0;
          *(undefined1 *)(iVar6 + 9) = 0;
          *(undefined1 *)(iVar6 + 10) = 0;
          *(undefined1 *)(iVar6 + 0xb) = 0;
          *(undefined1 *)(iVar6 + 0xc) = 0;
          *(undefined1 *)(iVar6 + 0xd) = 0;
          *(undefined1 *)(iVar6 + 0xe) = 0;
          *(undefined1 *)(iVar6 + 0xf) = 0;
          *(undefined1 *)(iVar6 + 0x10) = 0;
          *(undefined1 *)(iVar6 + 0x11) = 0;
          *(undefined1 *)(iVar6 + 0x12) = 0;
          *(undefined1 *)(iVar6 + 0x13) = 0;
          local_38 = local_50;
          local_34 = local_4c;
          iStack_30 = local_48;
          *(undefined2 *)(param_2 + 0x18) = 0x18;
          iVar9 = CsrCmnListSearch(iVar17,CsrBtGattConnInstFindConnectedLeConn,0);
          local_56 = 0;
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattCheckUndirectedPeripheral",0x97d);
          }
          iVar8 = local_38;
          if (iVar9 == 0) {
            if ((int)(uVar14 << 0x16) < 0) {
              if (*(int *)(iVar7 + 0x34) == 0) {
                iVar8 = 9;
                local_56 = 1;
              }
              else {
                *(ushort *)(iVar7 + 0x54) = *(ushort *)(iVar7 + 0x54) | 0x808;
                if (local_38 == 0) goto LAB_002d9050;
                *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(local_38 + 0x20);
                if (((local_34 & 0xff) == 0) ||
                   ((iVar9 = CsrCmnListSearch(iVar18,CsrBtGattAppInstFindGattId,&iStack_30),
                    iVar9 != 0 &&
                    (iVar9 = CsrBtGattCompareWhiteList
                                       (*(undefined4 *)(iVar9 + 0x2c),*(undefined4 *)(iVar9 + 0x30),
                                        *(undefined4 *)(iVar9 + 0x34),*(undefined4 *)(iVar9 + 0x38),
                                        *(undefined4 *)(iVar9 + 0x3c),*(undefined4 *)(iVar9 + 0x40),
                                        *(undefined4 *)(iVar7 + 0x2c),*(undefined4 *)(iVar7 + 0x30),
                                        *(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x38),
                                        *(undefined4 *)(iVar7 + 0x3c),*(undefined4 *)(iVar7 + 0x40))
                    , iVar9 != 0)))) goto LAB_002d8f50;
                iVar8 = 9;
                local_56 = 0x15;
              }
            }
            else {
              *(ushort *)(iVar7 + 0x54) = *(ushort *)(iVar7 + 0x54) | 8;
              if (local_38 == 0) {
LAB_002d9050:
                iVar8 = FUN_002d64d8(iVar16,param_2,2,&local_56);
              }
              else {
                *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(local_38 + 0x20);
LAB_002d8f50:
                if ((*(ushort *)(iVar8 + 0x18) & 0x1f) >> 2 == 4) {
                  iVar8 = 0x14;
                }
                else {
                  iVar8 = 0x3fff;
                }
              }
            }
          }
          else {
            iVar8 = 0xc;
            *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
            FUN_002d5990(iVar9,param_2);
          }
        }
      }
      else {
        *(undefined1 *)(iVar6 + 8) = 0;
        *(undefined1 *)(iVar6 + 9) = 0;
        *(undefined1 *)(iVar6 + 10) = 0;
        *(undefined1 *)(iVar6 + 0xb) = 0;
        *(undefined1 *)(iVar6 + 0xc) = 0;
        *(undefined1 *)(iVar6 + 0xd) = 0;
        *(undefined1 *)(iVar6 + 0xe) = 0;
        *(undefined1 *)(iVar6 + 0xf) = 0;
        *(undefined1 *)(iVar6 + 0x10) = 0;
        *(undefined1 *)(iVar6 + 0x11) = 0;
        *(undefined1 *)(iVar6 + 0x12) = 0;
        *(undefined1 *)(iVar6 + 0x13) = 0;
        local_44 = local_50;
        local_40 = local_4c;
        iStack_3c = local_48;
        *(undefined2 *)(param_2 + 0x18) = 0x14;
        local_56 = 0;
        iVar9 = *(int *)(iVar7 + 0x34);
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattCheckWhiteListPeripheral",0x9d0);
        }
        iVar8 = local_44;
        if (iVar9 == 0) {
LAB_002d8e50:
          iVar8 = 9;
          local_56 = 1;
        }
        else {
          iVar9 = CsrCmnListSearch(iVar17,CsrBtGattConnInstFindConnectedOnWhiteList);
          if (iVar9 == 0) {
            if (iVar8 == 0) {
              iVar8 = FUN_002d64d8(iVar16,param_2,2,&local_56);
            }
            else {
              *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
              if (((local_40 & 0xff) == 0) ||
                 ((iVar9 = CsrCmnListSearch(iVar18,CsrBtGattAppInstFindGattId,&iStack_3c),
                  iVar9 != 0 &&
                  (iVar9 = CsrBtGattCompareWhiteList
                                     (*(undefined4 *)(iVar9 + 0x2c),*(undefined4 *)(iVar9 + 0x30),
                                      *(undefined4 *)(iVar9 + 0x34),*(undefined4 *)(iVar9 + 0x38),
                                      *(undefined4 *)(iVar9 + 0x3c),*(undefined4 *)(iVar9 + 0x40),
                                      *(undefined4 *)(iVar7 + 0x2c),*(undefined4 *)(iVar7 + 0x30),
                                      *(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x38),
                                      *(undefined4 *)(iVar7 + 0x3c),*(undefined4 *)(iVar7 + 0x40)),
                  iVar9 != 0)))) {
                if ((*(ushort *)(iVar8 + 0x18) & 0x1f) >> 2 == 4) {
                  iVar8 = CsrCmnListSearch((undefined4 *)(iVar7 + 0x2c),CsrBtGattWhiteListFindAddr,
                                           iVar8 + 0xc);
                  if (iVar8 == 0) {
                    iVar8 = 9;
                    local_56 = 8;
                  }
                  else {
                    iVar8 = 0x14;
                  }
                }
                else {
                  iVar8 = 0x3fff;
                }
              }
              else {
                if ((char)local_40 == '\x01') {
                  local_56 = 0x15;
                }
                else {
                  local_56 = 8;
                }
                iVar8 = 9;
              }
            }
          }
          else {
            if ((*(ushort *)(iVar9 + 0x18) & 0x18) == 0) goto LAB_002d8e50;
            iVar8 = 0xc;
            *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
            FUN_002d5990(iVar9,param_2);
          }
        }
        *(ushort *)(iVar7 + 0x54) = *(ushort *)(iVar7 + 0x54) | 0x808;
      }
    }
    uVar10 = *(undefined4 *)(iVar6 + 4);
    uVar13 = 0x2e;
    *(undefined4 *)(param_2 + 0x24) = uVar10;
    sVar11 = local_56;
    if (local_56 != 0) goto LAB_002d8a80;
    uVar13 = *(undefined4 *)(iVar6 + 0x14);
    iVar9 = *(int *)(iVar7 + 0x4c);
    *(undefined2 *)(param_2 + 0x2a) = *(undefined2 *)(iVar6 + 0x28);
    *(undefined4 *)(param_2 + 0x1c) = uVar13;
    if (iVar9 != 0) {
      uVar3 = *(undefined2 *)(iVar9 + 6);
      uVar4 = *(undefined2 *)(iVar9 + 0x12);
      *(undefined2 *)(param_2 + 0x32) = *(undefined2 *)(iVar9 + 4);
      uVar1 = *(undefined2 *)(iVar9 + 0x14);
      uVar2 = *(undefined2 *)(iVar9 + 0x16);
      *(undefined2 *)(param_2 + 0x34) = uVar3;
      *(undefined2 *)(param_2 + 0x36) = uVar4;
      *(undefined2 *)(param_2 + 0x38) = uVar1;
      *(undefined2 *)(param_2 + 0x3a) = uVar2;
    }
    if ((*(ushort *)(param_2 + 0x18) & 0x1f) >> 2 == 4) {
      uVar15 = *(undefined4 *)(param_2 + 0x20);
      uVar13 = 0x2e;
      goto LAB_002d8a88;
    }
    iVar9 = CsrBtGattStoreData(iVar7 + 0x50,uVar13,*(undefined4 *)(iVar6 + 0x1c),
                               *(undefined1 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x24),
                               *(undefined1 *)(iVar6 + 0x20),1);
    if (iVar9 == 0) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattConnFsmPeripheralReq",0xb13);
      }
      iVar8 = 9;
      local_56 = 1;
    }
    else if (iVar8 != 0xc) {
      iVar9 = *(int *)(iVar6 + 0x14);
      if (iVar9 << 0x1d < 0) {
        FUN_002d66c4(iVar16,param_2,iVar7 + 0x4c,10);
        iVar9 = *(int *)(iVar6 + 0x14);
      }
      if (iVar9 << 0x16 < 0) {
        CsrBtGattAppScanRspWhitelistStatusHandler(iVar16,*(undefined4 *)(iVar7 + 8));
      }
      uVar15 = *(undefined4 *)(param_2 + 0x20);
      uVar13 = 0x2e;
      uVar10 = *(undefined4 *)(iVar6 + 4);
      sVar11 = local_56;
      goto LAB_002d8a88;
    }
    CsrBtGattStdBtConnIdCfmSend
              (0x800a,*(undefined4 *)(iVar6 + 4),local_56,0x2e,*(undefined4 *)(param_2 + 0x20));
  }
  else {
    if (*(short *)(iVar8 + 8) == 1) {
      iVar8 = tbdaddr_eq(iVar6 + 8,iVar8 + 0xc);
      if (iVar8 == 0) goto LAB_002d8a6e;
      sVar11 = 0x11;
      local_56 = 0x11;
    }
    else if (*(short *)(iVar8 + 8) == 10) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"CsrBtGattConnFsmPeripheralReq");
      }
      sVar11 = 0x12;
      local_56 = 0x12;
    }
    else {
LAB_002d8a6e:
      sVar11 = 8;
      local_56 = 8;
    }
    uVar10 = *(undefined4 *)(iVar6 + 4);
    uVar13 = 0x2e;
    iVar8 = 9;
    *(undefined4 *)(param_2 + 0x24) = uVar10;
LAB_002d8a80:
    uVar15 = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
LAB_002d8a88:
    CsrBtGattStdBtConnIdCfmSend(0x800a,uVar10,sVar11,uVar13,uVar15);
    if (iVar8 == 0x3fff) {
      FUN_002d5d20(iVar16,0);
      goto LAB_002d8ac8;
    }
  }
  CsrBtGattQueueRestoreHandler(iVar16,iVar5);
LAB_002d8ac8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}
