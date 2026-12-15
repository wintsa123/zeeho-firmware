// 功能：实现 CsrBtAvrcpCtRxControlHandler：处理相关业务逻辑；调用 CsrBtAvrcpCtUtilMsgGetTLabel、FUN_0016fe98、CsrBtAvrcpUtilDataCheckVendor、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 LAB_001715c8、LAB_000e9710，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtAvrcpCtRxControlHandler
// 地址：0x171518
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void CsrBtAvrcpCtRxControlHandler(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  byte bVar9;
  undefined2 uVar10;
  short *psVar11;
  byte bVar12;
  uint uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;
  void *pvVar19;
  short *psVar20;

  iVar5 = __stack_chk_guard;
  iVar7 = CsrBtAvrcpCtUtilMsgGetTLabel(param_1 + 0xb8,*(byte *)*param_3 >> 4,0x17);
  iVar18 = *param_3;
  if ((iVar7 == 0) ||
     (iVar8 = FUN_0016fe98(iVar7 + 0x10,*(undefined1 *)(iVar18 + 5),iVar18), iVar8 == 0)) {
    iVar18 = CsrBtAvrcpUtilDataCheckVendor(param_2,iVar18);
    iVar7 = __stack_chk_guard;
    if ((iVar18 != 0) && (pbVar15 = (byte *)*param_3, pbVar15[9] == 0x31)) {
      if (iVar5 != __stack_chk_guard) goto LAB_001715c8;
      if ((pbVar15[3] & 0xf) == 0xd) {
        uVar17 = (uint)pbVar15[0xd];
        if ((uVar17 == 0xc) && (*(char *)(param_1 + 0xd2) == '\x05')) {
          puVar6 = (undefined2 *)CsrPmemAlloc(4);
          *puVar6 = 0x201;
          uVar4 = *(undefined1 *)(param_1 + 0x10);
          *(undefined1 *)((int)puVar6 + 3) = 1;
          *(undefined1 *)(puVar6 + 1) = uVar4;
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar6);
        }
        iVar5 = CsrBtAvrcpCtMatchNotificationLabel(param_1,uVar17,*pbVar15 >> 4);
        if (iVar5 != 0) {
          uVar13 = uVar17 - 1;
          if (((int)((*(uint *)(param_1 + 0x70) >> (uVar13 & 0xff)) << 0x1f) < 0) &&
             (-1 < *(int *)(param_1 + 0x78) << 0x1f)) {
            uVar4 = *(undefined1 *)(param_1 + 0x1f);
            *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(uVar13 + param_1 + 0x7c);
            CsrBtAvrcpCtRegisterNotificationCmdSend
                      (param_1,0,uVar17,*(undefined4 *)(param_1 + 0x74));
            *(undefined1 *)(param_1 + 0x1f) = uVar4;
          }
          else if ((uVar13 & 0xff) < 0xd) {
            FUN_0016ff28(param_1,uVar17);
          }
          if (iVar7 == __stack_chk_guard) {
            uVar14 = 0;
LAB_000e9710:
            CsrBtAvrcpCtNotiIndSend(param_1,param_2,pbVar15,uVar14);
            return;
          }
          goto LAB_0017082e;
        }
      }
      else if ((pbVar15[3] & 0xf) == 0xf) {
        uVar17 = (uint)pbVar15[0xd];
        iVar5 = CsrBtAvrcpCtMatchNotificationLabel(param_1,uVar17,*pbVar15 >> 4);
        if (iVar5 != 0) {
          if (iVar7 == __stack_chk_guard) {
            uVar14 = 1;
            goto LAB_000e9710;
          }
          goto LAB_0017082e;
        }
        if (uVar17 - 1 < 0xd) {
LAB_001707b6:
          if (iVar7 == __stack_chk_guard) {
            FUN_0016ff28(param_1,uVar17);
            return;
          }
          goto LAB_0017082e;
        }
      }
      else {
        bVar12 = *pbVar15;
        uVar17 = 1;
        do {
          iVar5 = CsrBtAvrcpCtMatchNotificationLabel(param_1,uVar17,bVar12 >> 4);
          if (iVar5 != 0) goto LAB_001707b6;
          uVar17 = uVar17 + 1 & 0xff;
        } while (uVar17 != 0xe);
      }
      if (iVar7 == __stack_chk_guard) {
        return;
      }
LAB_0017082e:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto switchD_00171650_caseD_19;
  }
  iVar18 = CsrBtAvrcpUtilDataCheckAVC(param_2,iVar18);
  if (iVar18 == 0) {
    uVar14 = 0x8003;
LAB_0017185e:
    CsrBtAvrcpCtPendingMsgUpdateResult(iVar7,uVar14,0x11);
    goto switchD_00171650_caseD_41;
  }
  pvVar19 = (void *)*param_3;
  bVar12 = *(byte *)((int)pvVar19 + 5);
  if (bVar12 == 0x30) {
LAB_001715e6:
    CsrBtAvrcpCtUtilConvertAVCRspType
              (*(byte *)((int)pvVar19 + 3) & 0xf,*(int *)(iVar7 + 0x10) + 4,
               *(int *)(iVar7 + 0x10) + 6);
    if (5 < param_2) {
      uVar17 = param_2 - 6 & 0xffff;
      pvVar19 = (void *)CsrPmemAlloc(uVar17);
      iVar18 = *param_3;
      *(short *)(*(int *)(iVar7 + 0x10) + 8) = (short)(param_2 - 6);
      memcpy(pvVar19,(void *)(iVar18 + 6),uVar17);
      *(void **)(*(int *)(iVar7 + 0x10) + 0xc) = pvVar19;
    }
switchD_00171650_caseD_41:
    iVar18 = __stack_chk_guard;
  }
  else {
    if (bVar12 < 0x31) {
      if (bVar12 != 0) {
LAB_00171866:
        uVar14 = 0x8002;
        goto LAB_0017185e;
      }
      iVar8 = CsrBtAvrcpUtilDataCheckVendor(param_2,pvVar19);
      iVar18 = __stack_chk_guard;
      if (iVar8 != 0) {
        uVar16 = (undefined2)param_2;
        switch(*(undefined1 *)((int)pvVar19 + 9)) {
        case 0x10:
          iVar8 = *(int *)(iVar7 + 0x10);
          if (*(char *)((int)pvVar19 + 0xd) == '\x03') {
            if (param_2 == *(byte *)((int)pvVar19 + 0xe) + 0xf) {
              uVar13 = 0;
              *(undefined4 *)(param_1 + 0x6c) = 0;
              uVar17 = (uint)*(byte *)((int)pvVar19 + 0xe);
              if (uVar17 != 0) {
                pbVar15 = (byte *)((int)pvVar19 + 0xe);
                do {
                  pbVar15 = pbVar15 + 1;
                  if (*pbVar15 < 0xe) {
                    *(uint *)(param_1 + 0x6c) =
                         1 << (uint)(byte)(*pbVar15 - 1) | *(uint *)(param_1 + 0x6c);
                    uVar17 = (uint)*(byte *)((int)pvVar19 + 0xe);
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar17);
              }
              goto LAB_00171ac4;
            }
            uVar16 = 0x800b;
          }
          else {
            uVar16 = 0x800c;
          }
          *(undefined2 *)(iVar8 + 0xc) = uVar16;
          *(undefined2 *)(iVar8 + 0xe) = 0x11;
          goto joined_r0x00171b7a;
        case 0x11:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
LAB_00171a0c:
            *(undefined2 *)(iVar18 + 8) = 0x800b;
            *(undefined2 *)(iVar18 + 10) = 0x11;
          }
          else {
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar18 + 8,iVar18 + 10);
            if (*(int *)(iVar18 + 8) == 0x118000) {
              *(undefined1 *)(iVar18 + 3) = *(undefined1 *)((int)pvVar19 + 0xd);
              uVar14 = CsrMemDup((int)pvVar19 + 0xe);
              *(undefined4 *)(iVar18 + 4) = uVar14;
            }
          }
          break;
        case 0x12:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
            *(undefined2 *)(iVar18 + 0xc) = 0x800b;
            *(undefined2 *)(iVar18 + 0xe) = 0x11;
          }
          else {
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar18 + 0xc,iVar18 + 0xe);
            if (*(short *)(iVar18 + 0xc) == -0x8000) {
              *(undefined1 *)(iVar18 + 4) = *(undefined1 *)((int)pvVar19 + 0xd);
              uVar14 = CsrMemDup((int)pvVar19 + 0xe);
              *(undefined4 *)(iVar18 + 8) = uVar14;
            }
          }
          break;
        case 0x13:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) goto LAB_00171a0c;
          CsrBtAvrcpCtUtilConvertAVCRspType
                    (*(byte *)((int)pvVar19 + 3) & 0xf,iVar18 + 8,iVar18 + 10);
          if (*(short *)(iVar18 + 8) == -0x8000) {
            bVar12 = *(byte *)((int)pvVar19 + 0xd);
            *(byte *)(iVar18 + 3) = bVar12;
            uVar14 = CsrPmemAlloc((uint)bVar12 << 1);
            *(undefined4 *)(iVar18 + 4) = uVar14;
          }
          if (*(char *)(iVar18 + 3) != '\0') {
            uVar17 = 0;
            do {
              *(undefined1 *)(*(int *)(iVar18 + 4) + uVar17 * 2) =
                   *(undefined1 *)((int)pvVar19 + 0xe);
              iVar8 = uVar17 * 2;
              uVar17 = uVar17 + 1;
              *(undefined1 *)(*(int *)(iVar18 + 4) + iVar8 + 1) =
                   *(undefined1 *)((int)pvVar19 + 0xf);
              pvVar19 = (void *)((int)pvVar19 + 2);
            } while (uVar17 < *(byte *)(iVar18 + 3));
          }
          break;
        case 0x14:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
            *(undefined2 *)(iVar18 + 4) = 0x800b;
            *(undefined2 *)(iVar18 + 6) = 0x11;
          }
          else {
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar18 + 4,iVar18 + 6);
          }
          break;
        case 0x15:
          iVar8 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
LAB_00171b50:
            *(undefined2 *)(iVar8 + 0xc) = 0x800b;
            *(undefined2 *)(iVar8 + 0xe) = 0x11;
            goto joined_r0x00171b7a;
          }
          if ((*(byte *)((int)pvVar19 + 10) & 3) != 0 && (*(byte *)((int)pvVar19 + 10) & 3) != 3) {
            uVar14 = CsrMemDup(pvVar19,param_2);
            iVar18 = __stack_chk_guard;
            *(int *)(param_1 + 0xb0) = iVar7;
            iVar8 = __stack_chk_guard;
            if (iVar5 == iVar18) {
              uVar10 = *(undefined2 *)(iVar7 + 0x18);
              uVar4 = *(undefined1 *)(param_1 + 0x10);
              puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
              *(undefined1 *)(puVar6 + 1) = uVar4;
              iVar5 = __stack_chk_guard;
              puVar6[2] = uVar16;
              *(undefined4 *)(puVar6 + 4) = uVar14;
              *puVar6 = 0x8220;
              if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              CsrBtAvrcpMessagePut(uVar10,puVar6);
              return;
            }
            goto LAB_001715c8;
          }
          CsrBtAvrcpCtUtilConvertAVCRspType
                    (*(byte *)((int)pvVar19 + 3) & 0xf,iVar8 + 0xc,iVar8 + 0xe);
          if (*(int *)(iVar8 + 0xc) == 0x118000) {
LAB_001719ac:
            *(undefined2 *)(iVar8 + 4) = uVar16;
            uVar14 = CsrMemDup(pvVar19,param_2);
            *(undefined4 *)(iVar8 + 8) = uVar14;
          }
          break;
        case 0x16:
          iVar8 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) goto LAB_00171b50;
          if ((*(byte *)((int)pvVar19 + 10) & 3) != 0 && (*(byte *)((int)pvVar19 + 10) & 3) != 3) {
            uVar14 = CsrMemDup(pvVar19,param_2);
            uVar16 = *(undefined2 *)(iVar7 + 0x18);
            *(int *)(param_1 + 0xb0) = iVar7;
            CsrBtAvrcpCtPasValTxtIndSend
                      (*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(iVar8 + 3),param_2,uVar14,
                       uVar16);
            goto switchD_00171650_caseD_19;
          }
          CsrBtAvrcpCtUtilConvertAVCRspType
                    (*(byte *)((int)pvVar19 + 3) & 0xf,iVar8 + 0xc,iVar8 + 0xe);
          if (*(short *)(iVar8 + 0xc) == -0x8000) goto LAB_001719ac;
          break;
        case 0x17:
        case 0x18:
          bVar12 = *(byte *)((int)pvVar19 + 3);
          psVar11 = (short *)(*(int *)(iVar7 + 0x10) + 6);
          psVar20 = (short *)(*(int *)(iVar7 + 0x10) + 4);
LAB_0017187a:
          CsrBtAvrcpCtUtilConvertAVCRspType(bVar12 & 0xf,psVar20,psVar11);
          iVar18 = __stack_chk_guard;
          goto joined_r0x00171b7a;
        default:
switchD_00171650_caseD_19:
          if (iVar5 == __stack_chk_guard) {
            return;
          }
          goto LAB_001715c8;
        case 0x20:
          iVar8 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
            *(undefined2 *)(iVar8 + 0x14) = 0x800b;
            *(undefined2 *)(iVar8 + 0x16) = 0x11;
            goto joined_r0x00171b7a;
          }
          __dest = (void *)CsrPmemAlloc(param_2);
          memcpy(__dest,pvVar19,param_2);
          bVar12 = *(byte *)((int)pvVar19 + 10) & 3;
          if (bVar12 == 1) {
            uVar4 = *(undefined1 *)((int)pvVar19 + 0xd);
            uVar2 = *(undefined1 *)(iVar8 + 3);
            uVar3 = *(undefined1 *)(iVar8 + 2);
            *(undefined1 *)(iVar8 + 0xc) = uVar4;
            uVar16 = *(undefined2 *)(iVar7 + 0x18);
            uVar14 = 0xe;
LAB_00171cc6:
            CsrBtAvrcpCtGetAttributesIndSend
                      (uVar16,uVar3,uVar2,iVar8 + 4,uVar4,param_2,__dest,uVar14);
            iVar18 = __stack_chk_guard;
            *(int *)(param_1 + 0xb0) = iVar7;
            if (iVar5 == iVar18) {
              CsrBtAvrcpCtResetTransactionTimer(iVar7,200000);
              return;
            }
            goto LAB_001715c8;
          }
          if ((*(byte *)((int)pvVar19 + 10) & 3) == 0) {
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar8 + 0x14,iVar8 + 0x16);
            iVar18 = __stack_chk_guard;
            uVar10 = 0xe;
            *(undefined1 *)(iVar8 + 0xc) = *(undefined1 *)((int)pvVar19 + 0xd);
          }
          else {
            if (bVar12 != 3) {
              uVar2 = *(undefined1 *)(iVar8 + 3);
              uVar3 = *(undefined1 *)(iVar8 + 2);
              uVar16 = *(undefined2 *)(iVar7 + 0x18);
              uVar14 = 0xd;
              uVar4 = *(undefined1 *)(iVar8 + 0xc);
              goto LAB_00171cc6;
            }
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar8 + 0x14,iVar8 + 0x16);
            uVar10 = 0xd;
            iVar18 = __stack_chk_guard;
          }
          *(undefined2 *)(iVar8 + 0xe) = uVar16;
          *(void **)(iVar8 + 0x10) = __dest;
          *(undefined2 *)(iVar8 + 0x18) = uVar10;
          goto joined_r0x00171b7a;
        case 0x30:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 < 0xd) {
            *(undefined2 *)(iVar18 + 0xe) = 0x800b;
            *(undefined2 *)(iVar18 + 0x10) = 0x11;
          }
          else {
            CsrBtAvrcpCtUtilConvertAVCRspType
                      (*(byte *)((int)pvVar19 + 3) & 0xf,iVar18 + 0xe,iVar18 + 0x10);
            *(undefined1 *)(iVar18 + 0xc) = *(undefined1 *)((int)pvVar19 + 0x15);
            *(uint *)(iVar18 + 4) =
                 (uint)*(byte *)((int)pvVar19 + 0xe) << 0x10 |
                 (uint)*(byte *)((int)pvVar19 + 0xf) << 8 | (uint)*(byte *)((int)pvVar19 + 0x10) |
                 (uint)*(byte *)((int)pvVar19 + 0xd) << 0x18;
            *(uint *)(iVar18 + 8) =
                 (uint)*(byte *)((int)pvVar19 + 0x12) << 0x10 |
                 (uint)*(byte *)((int)pvVar19 + 0x13) << 8 | (uint)*(byte *)((int)pvVar19 + 0x14) |
                 (uint)*(byte *)((int)pvVar19 + 0x11) << 0x18;
          }
          break;
        case 0x31:
          if ((*(byte *)((int)pvVar19 + 3) & 0xf) == 0xf) {
            *(uint *)(*(int *)(iVar7 + 0x10) + 4) =
                 1 << (*(byte *)(iVar7 + 0x14) - 1 & 0xff) | *(uint *)(*(int *)(iVar7 + 0x10) + 4);
            CsrBtAvrcpCtNotiIndSend(param_1,param_2,pvVar19,0);
          }
          else if (*(byte *)(iVar7 + 0x14) - 1 < 0xd) {
            FUN_0016ff28(param_1);
          }
LAB_00171ac4:
          iVar18 = __stack_chk_guard;
          if (iVar5 == __stack_chk_guard) {
            iVar5 = *(int *)(iVar7 + 0x10);
            do {
              bVar12 = *(byte *)(iVar7 + 0x14);
              do {
                if (0xc < bVar12) {
                  *(undefined2 *)(iVar5 + 0xc) = 0x8000;
                  *(undefined2 *)(iVar5 + 0xe) = 0x11;
                  CsrBtAvrcpCtCompletePendingMsg(iVar7);
                  goto LAB_00171f6a;
                }
                bVar9 = bVar12 + 1;
                *(byte *)(iVar7 + 0x14) = bVar9;
                uVar17 = (uint)bVar12;
                bVar12 = bVar9;
              } while (-1 < (int)(((*(uint *)(param_1 + 0x6c) & *(uint *)(param_1 + 0x70)) >> uVar17
                                  ) << 0x1f));
              iVar8 = CsrBtAvrcpCtMatchNotificationLabel(param_1,bVar9,0xff);
            } while (iVar8 == 0);
            iVar5 = CsrBtAvrcpCtRegisterNotificationCmdSend
                              (param_1,iVar7,*(undefined1 *)(iVar7 + 0x14),
                               *(undefined4 *)(iVar5 + 8));
            if (iVar5 == 0) {
              *(int *)(param_1 + 0xe4) = iVar7;
              *(char *)(iVar7 + 0x14) = *(char *)(iVar7 + 0x14) + -1;
            }
            else {
LAB_00171f6a:
              *(undefined4 *)(param_1 + 0xe4) = 0;
            }
            if (iVar18 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_001715c8;
        case 0x40:
          if (iVar5 == __stack_chk_guard) {
            print_hex(0x313084,pvVar19,param_2);
            return;
          }
          goto LAB_001715c8;
        case 0x41:
          break;
        case 0x50:
          if (iVar5 != __stack_chk_guard) goto LAB_001715c8;
          iVar5 = *(int *)(iVar7 + 0x10);
          if (param_2 == 0xe) {
            CsrBtAvrcpCtUtilConvertAVCRspType(*(byte *)((int)pvVar19 + 3) & 0xf,iVar5 + 4,iVar5 + 6)
            ;
            if (*(short *)(iVar5 + 4) == -0x8000) {
              *(undefined1 *)(iVar5 + 3) = *(undefined1 *)((int)pvVar19 + 0xd);
            }
          }
          else {
            *(undefined2 *)(iVar5 + 4) = 0x800b;
            *(undefined2 *)(iVar5 + 6) = 0x11;
          }
          if (iVar18 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          goto LAB_000e3584;
        case 0x60:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 == 0xe) {
            CsrBtAvrcpCtUtilConvertOperationStatus
                      (*(undefined1 *)((int)pvVar19 + 0xd),iVar18 + 8,iVar18 + 10);
          }
          else {
            *(undefined2 *)(iVar18 + 8) = 0x800b;
            *(undefined2 *)(iVar18 + 10) = 0x11;
          }
          break;
        case 0x74:
        case 0x90:
          iVar18 = *(int *)(iVar7 + 0x10);
          if (param_2 == 0xe) {
            CsrBtAvrcpCtUtilConvertOperationStatus
                      (*(undefined1 *)((int)pvVar19 + 0xd),iVar18 + 0xc,iVar18 + 0xe);
          }
          else {
            *(undefined2 *)(iVar18 + 0xc) = 0x800b;
            *(undefined2 *)(iVar18 + 0xe) = 0x11;
          }
        }
      }
      goto switchD_00171650_caseD_41;
    }
    if (bVar12 == 0x31) goto LAB_001715e6;
    if (bVar12 != 0x7c) goto LAB_00171866;
    psVar20 = *(short **)(iVar7 + 0x10);
    iVar8 = CsrBtAvrcpUtilDataCheckPT(param_2,pvVar19);
    iVar18 = __stack_chk_guard;
    if ((iVar8 != 0) && (*psVar20 == -0x7df7)) {
      if (*(char *)(iVar7 + 0x14) == '\x01') {
        *(undefined1 *)(iVar7 + 0x14) = 0;
        cVar1 = *(char *)((int)psVar20 + 3);
        if ((byte)(cVar1 + 2U) < 2) {
          if (iVar5 == __stack_chk_guard) {
            CsrBtAvrcpCtGroupNavigationCmdSend(param_1,iVar7,cVar1 != -2,1);
            return;
          }
        }
        else if (iVar5 == __stack_chk_guard) {
          CsrBtAvrcpCtPassThroughCmdSend(param_1,iVar7,cVar1,1);
          return;
        }
        goto LAB_001715c8;
      }
      bVar12 = *(byte *)((int)pvVar19 + 3);
      psVar11 = psVar20 + 4;
      psVar20 = psVar20 + 3;
      goto LAB_0017187a;
    }
    psVar20[3] = -0x7ffd;
    psVar20[4] = 0x11;
  }
joined_r0x00171b7a:
  if (iVar5 == iVar18) {
LAB_000e3584:
    CsrBtAvrcpCtCompletePendingMsg(iVar7);
    return;
  }
LAB_001715c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
