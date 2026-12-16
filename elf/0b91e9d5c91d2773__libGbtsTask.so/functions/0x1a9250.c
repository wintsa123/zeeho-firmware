// 功能：实现 CsrBtCmL2CaArrivalHandler：处理相关业务逻辑；调用 block、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtCmL2CaArrivalHandler
// 地址：0x1a9250
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001ac460) */
/* WARNING: Removing unreachable block (ram,0x001abd1a) */

void CsrBtCmL2CaArrivalHandler(int *param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  ushort uVar12;
  undefined2 *puVar13;
  int iVar14;
  undefined2 uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uStack_38;
  undefined4 uStack_34;
  undefined2 *puStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  char *local_20;

  iVar7 = __stack_chk_guard;
  switch(*(undefined2 *)*param_1) {
  case 0x540:
    iVar9 = *param_1;
    iVar14 = *(int *)(iVar9 + 0xc);
    uStack_24 = __stack_chk_guard;
    iVar7 = param_1[0x5c];
    uVar15 = *(undefined2 *)(iVar9 + 4);
    uVar3 = *(undefined2 *)(iVar9 + 8);
    iVar9 = param_1[0x69];
    if (iVar14 == 0) {
      puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
      puVar13[1] = uVar15;
      uVar15 = 0xc;
    }
    else {
      puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
      puVar13[1] = uVar15;
      uVar15 = 6;
    }
    puVar13[2] = uVar3;
    puVar13[3] = (short)iVar14;
    puVar13[5] = (short)iVar9;
    *puVar13 = 0x8200;
    puVar13[4] = uVar15;
    CsrSchedMessagePut((short)iVar7,0x104,puVar13);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      puStack_30 = (undefined2 *)0x56;
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caRegisterCfmHandler");
    }
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  case 0x541:
    iVar9 = *param_1;
    if (*(short *)(iVar9 + 8) == 1) {
      if ((param_1[0x184] == 0) || (iVar14 = *(int *)(param_1[0x184] + 0xc), iVar14 == 0)) {
        FUN_001a9cc0(param_1,*(undefined2 *)(iVar9 + 4));
      }
      else {
        iVar6 = ap_get_dual_mode();
        if (((iVar6 == 0) && (iVar6 = has_other_connection(iVar9 + 0xc), iVar6 != 0)) &&
           (*(ushort *)(iVar9 + 0x14) == 0x17 || (*(ushort *)(iVar9 + 0x14) & 0xfffd) == 0x19)) {
          iVar14 = ap_is_log_enable();
          if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
            __android_log_print(6,&DAT_002fd634,"signal connect mode,other addr is connected");
          }
          *(undefined2 *)(param_1 + 0x68) = 3;
          *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
          L2CA_DisconnectReq(*(undefined2 *)(iVar9 + 4));
          FUN_001aaf68(param_1,param_1[0x184],2);
        }
        else {
          iVar6 = *(int *)(iVar9 + 0x18);
          if (iVar6 != 1) {
            if (iVar6 == 0) {
              uVar12 = *(ushort *)(iVar9 + 4);
              param_1[0x186] = 0;
              *(uint *)(iVar14 + 0x10) = uVar12 | 0x10000;
              CsrBtCmDmSmClearRebondData(param_1);
              iVar6 = ap_is_log_enable();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                puStack_30 = (undefined2 *)(uint)*(byte *)(param_1 + 0x185);
                __android_log_print(4,&DAT_002fd634,
                                    "L2CA_CONNECT_SUCCESS btConnId:0x%x,cancelConnect:%d",
                                    *(undefined4 *)(iVar14 + 0x10));
              }
              if ((char)param_1[0x185] == '\0') {
                CsrBtCmL2capStoreConfigOptions(iVar9 + 0x1c,iVar14);
                CsrBtCmL2capConfigHandler(param_1,iVar14);
                iVar14 = returnAclConnectionElement
                                   (param_1,*(undefined4 *)(iVar14 + 0x38),
                                    *(undefined4 *)(iVar14 + 0x3c),&uStack_24);
                if (iVar14 != 0xff) {
                  *(undefined4 *)(uStack_24 + 0x48) = *(undefined4 *)(iVar9 + 0x40);
                }
              }
              else {
                *(undefined2 *)(param_1 + 0x68) = 3;
                *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
                L2CA_DisconnectReq(*(undefined2 *)(iVar9 + 4));
              }
              goto LAB_001ab04c;
            }
            if (iVar6 != 0x817) {
              if (iVar6 != 0x818) {
                uStack_24 = *(uint *)(iVar14 + 0x38);
                local_20 = *(char **)(iVar14 + 0x3c);
                if (iVar6 == 3 || iVar6 == 0x802) {
                  if (((char)param_1[0x185] == '\0') &&
                     (iVar6 = CsrBtCmDmSmRebondNeeded(param_1), iVar6 != 0)) {
                    param_1[0x186] = 3;
                    CsrBtCmSmSppRepairIndSend
                              (param_1,*(uint *)(iVar14 + 0x38),*(undefined4 *)(iVar14 + 0x3c));
                    goto LAB_001ab04c;
                  }
                  CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uStack_24,local_20,0);
                }
                if ((char)param_1[0x185] == '\0') {
                  FUN_001aaf68(param_1,param_1[0x184],*(undefined2 *)(iVar9 + 0x18),2);
                }
                else {
                  FUN_001aaf68(param_1,param_1[0x184],3,0xc);
                }
              }
              goto LAB_001ab04c;
            }
          }
          *(uint *)(iVar14 + 0x10) = *(ushort *)(iVar9 + 4) | 0x10000;
          if ((char)param_1[0x185] == '\0') {
            param_1[0x186] = 2;
          }
          else if (param_1[0x186] != 4) {
            param_1[0x186] = 4;
            L2CA_DisconnectReq();
          }
        }
      }
    }
    else if (*(short *)(iVar9 + 8) != 2) {
      FUN_001a9cc0(param_1,*(undefined2 *)(iVar9 + 4));
    }
LAB_001ab04c:
    L2CA_FreeConfigPtrs(iVar9 + 0x1c);
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x542:
    iVar9 = *param_1;
    iStack_2c = __stack_chk_guard;
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      uVar15 = *(undefined2 *)(iVar9 + 0x14);
      uVar12 = *(ushort *)(iVar9 + 0x12);
      iVar7 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar7 + 0x1b8),0x14,"%04X%02X%06X",(uint)uVar12,
               (uint)*(byte *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0xc));
      __android_log_print(4,&DAT_002fd634,"L2caAutoConnectInd psm:0x%X addr:%s",uVar15,
                          (char *)(iVar7 + 0x1b8));
    }
    iVar7 = ap_get_dual_mode();
    if (((iVar7 == 0) && (iVar7 = has_other_connection(iVar9 + 0xc), iVar7 != 0)) &&
       (*(ushort *)(iVar9 + 0x14) == 0x17 || (*(ushort *)(iVar9 + 0x14) & 0xfffd) == 0x19)) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,"signal connect mode,other addr is connected");
      }
      L2CA_AutoConnectRsp(*(undefined1 *)(iVar9 + 8),*(undefined2 *)(iVar9 + 4),4,0,0,0);
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,
                            "csrBtCmL2caAutoConnectIndRejectHandlerEx cmData->l2caVar.connElement != NULL"
                           );
      }
      if (*(char *)((int)param_1 + 0x19e) != '\0') {
        CsrMutexLock(param_1 + 0x5d);
        cmMsgQueueRemain = cmMsgQueueRemain + 1;
        uVar15 = 0;
        if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
          uVar15 = *(undefined2 *)*param_1;
        }
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634," +++++ %s %d id=%04X cmMsgQueueRemain=%d +++++ ",
                              "csrBtCmL2caAutoConnectIndRejectHandlerEx",0x51d,uVar15,
                              cmMsgQueueRemain);
        }
        *(undefined1 *)((int)param_1 + 0x172) = 1;
        CsrMutexUnlock(param_1 + 0x5d);
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "csrBtCmL2caAutoConnectIndRejectHandlerEx",0x521);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
    }
    else {
      iVar9 = *param_1;
      piVar16 = param_1 + 0x17e;
      uStack_38 = *(ushort *)(iVar9 + 4) | 0x10000;
      iVar7 = CsrCmnListSearch(piVar16,CsrBtCmL2caFindL2caConnElementFromBtConnId,&uStack_38);
      if (iVar7 == 0) {
        piVar18 = param_1 + 0x5d;
        CsrMutexLock(piVar18);
        if (*(char *)((int)param_1 + 0x172) == '\0') {
          iVar7 = *param_1;
          CsrMutexUnlock(piVar18);
          if (*(short *)(iVar7 + 0x16) == 0) {
            puVar17 = (undefined4 *)(iVar7 + 0xc);
            uStack_38 = CONCAT22(uStack_38._2_2_,*(undefined2 *)(iVar7 + 0x14));
            uStack_34 = *puVar17;
            puStack_30 = *(undefined2 **)(iVar7 + 0x10);
            iVar9 = CsrCmnListSearch(piVar16,
                                     CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr,
                                     &uStack_38);
            if ((iVar9 != 0) ||
               (iVar9 = CsrCmnListSearch(piVar16,
                                         CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsm,
                                         iVar7 + 0x14), iVar9 != 0)) {
              iVar14 = *(int *)(iVar9 + 0xc);
              *(undefined1 *)(param_1 + 0x185) = 0;
              param_1[0x184] = iVar9;
              CsrMutexLock(piVar18);
              cmMsgQueueRemain = cmMsgQueueRemain + 1;
              uVar15 = 0;
              if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
                uVar15 = *(undefined2 *)*param_1;
              }
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
                __android_log_print(4,&DAT_002fd634,
                                    " +++++ %s %d id=%04X cmMsgQueueRemain=%d +++++ ",
                                    "CsrBtCmL2caAutoConnectIndHandler",0x5a9,uVar15,cmMsgQueueRemain
                                   );
              }
              *(undefined1 *)((int)param_1 + 0x172) = 1;
              CsrMutexUnlock(piVar18);
              *(uint *)(iVar14 + 0x10) = *(ushort *)(iVar7 + 4) | 0x10000;
              uVar8 = *(undefined4 *)(iVar7 + 0x10);
              *(undefined4 *)(iVar14 + 0x38) = *puVar17;
              *(undefined4 *)(iVar14 + 0x3c) = uVar8;
              *(undefined4 *)(iVar14 + 4) = 0x11;
              FUN_001a9bc8(param_1,iVar14,iVar14 + 0x42,iVar14 + 0x44,iVar14 + 0x40);
              CsrBtCmL2caConftabEnlarge(iVar14 + 0x30,iVar14 + 0x34);
              FUN_001a9da8(iVar14,iVar14 + 0x1e);
              FUN_001a9e54(iVar14);
              FUN_001a9f54(iVar14);
              FUN_001aa09c(param_1,iVar14);
              FUN_001a9d50(iVar14);
              CsrBtCmL2caConftabCull(iVar14 + 0x30,iVar14 + 0x34);
              uVar12 = *(ushort *)(iVar14 + 0x34);
              uVar15 = *(undefined2 *)(iVar7 + 4);
              uVar4 = *(undefined1 *)(iVar7 + 8);
              uVar8 = CsrMemDup(*(undefined4 *)(iVar14 + 0x30),(uint)uVar12 << 1);
              L2CA_AutoConnectRsp(uVar4,uVar15,0,1,(uint)uVar12,uVar8);
              iVar9 = CsrBtBdAddrEq(param_1 + 0x189,puVar17);
              if ((iVar9 != 0) && (param_1[0x188] == (uint)*(ushort *)(iVar7 + 0x14))) {
                *(undefined1 *)(iVar14 + 9) = 1;
                CsrBtCmScCleanupVar(param_1);
              }
              goto LAB_001ab2e0;
            }
          }
          FUN_001a9fa0(param_1,*(undefined2 *)(iVar7 + 4),*(undefined1 *)(iVar7 + 8));
        }
        else {
          CsrMutexUnlock(piVar18);
          CsrMessageQueuePush(param_1 + 0x66,5,*param_1);
          *param_1 = 0;
        }
      }
      else {
        L2CA_AutoConnectRsp(*(undefined1 *)(iVar9 + 8),*(undefined2 *)(iVar9 + 4),1,0,0,0);
      }
    }
LAB_001ab2e0:
    if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x543:
    iVar9 = *param_1;
    FUN_001ac128(param_1,0,*(undefined2 *)(iVar9 + 4),*(undefined2 *)(iVar9 + 0xc));
    if (*param_1 == 0) {
      if (iVar7 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar7 == __stack_chk_guard) {
      L2CA_DisconnectRsp(*(undefined1 *)(iVar9 + 10),*(undefined2 *)(iVar9 + 4));
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x544:
    FUN_001ac128(param_1,1,*(undefined2 *)(*param_1 + 4),*(undefined2 *)(*param_1 + 0xc));
    return;
  case 0x545:
    iVar14 = *param_1;
    local_20 = (char *)(*(ushort *)(iVar14 + 4) | 0x10000);
    iVar9 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
    if ((iVar9 != 0) &&
       ((iVar9 = *(int *)(*(int *)(iVar9 + 0xc) + 4), iVar9 == 0xf || (iVar9 == 0x11)))) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        __android_log_print(6,&DAT_002fd634,"GocBtCmL2caTimeoutIndHandler");
      }
      L2CA_DisconnectReq(*(undefined2 *)(iVar14 + 4));
    }
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  default:
    local_20 =
    "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_arrival_handler.c"
    ;
    CsrStateEventExceptionWithInfo(&DAT_003157dc,5,*(undefined2 *)*param_1,(short)param_1[2]);
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x54b:
    iVar14 = *param_1;
    local_20 = (char *)(*(ushort *)(iVar14 + 4) | 0x10000);
    iVar9 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
    if ((iVar9 != 0) && (puVar13 = *(undefined2 **)(iVar9 + 0xc), puVar13 != (undefined2 *)0x0)) {
      uVar12 = puVar13[0x14];
      if (((ushort)puVar13[0x15] <= uVar12) && (*(int *)(iVar14 + 0x10) != 0x821)) {
        FUN_001ab770(*puVar13,local_20,puVar13[0x16],0);
        uVar12 = puVar13[0x14];
        puVar13[0x16] = 0xffff;
      }
      puVar13[0x14] = uVar12 - 1;
      if ((ushort)(uVar12 - 1) == 0) {
        if ((ushort)puVar13[0x36] < 2) {
          puStack_30 = puVar13 + 0x1c;
          iStack_2c = (int)&uStack_24 + 3;
          uStack_24 = uStack_24 & 0xffffff;
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateHighPriorityIndStatusEvents,0x8000);
          if ((*(char *)(puVar13 + 0x39) == '\0') || (puVar13[0x14] != 0)) goto LAB_001abcaa;
        }
        else if (*(char *)(puVar13 + 0x39) == '\0') goto LAB_001abcaa;
        *(undefined1 *)(puVar13 + 0x39) = 0;
        CsrBtCmDataBufferEmptyCfmSend(*puVar13,puVar13[0x38]);
      }
    }
LAB_001abcaa:
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x54c:
    break;
  case 0x54d:
    return;
  case 0x558:
    if (*(int *)(*param_1 + 8) != 0) {
      local_20 =
      "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_register_handler.c"
      ;
      CsrStateEventExceptionWithInfo(&DAT_003157dc,5,0x558,(short)param_1[2]);
    }
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x55a:
    local_20 = (char *)(*(ushort *)(*param_1 + 4) | 0x10000);
    iVar9 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
    pcVar5 = local_20;
    if (((iVar9 != 0) && (puVar13 = *(undefined2 **)(iVar9 + 0xc), puVar13 != (undefined2 *)0x0)) &&
       (*(int *)(puVar13 + 2) == 0x19)) {
      uVar15 = *puVar13;
      uVar3 = puVar13[0x38];
      puVar13 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar13 = 0x820b;
      puVar13[6] = uVar3;
      *(char **)(puVar13 + 2) = pcVar5;
      puVar13[4] = 0;
      puVar13[5] = 0xc;
      CsrSchedMessagePut(uVar15,0x104,puVar13);
    }
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x55b:
    iVar14 = *param_1;
    local_20 = (char *)(*(ushort *)(iVar14 + 4) | 0x10000);
    iVar9 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
    if ((iVar9 != 0) && (puVar13 = *(undefined2 **)(iVar9 + 0xc), puVar13 != (undefined2 *)0x0)) {
      puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar15 = *(undefined2 *)(iVar14 + 6);
      uVar3 = *puVar13;
      puVar10[4] = *(undefined2 *)(iVar14 + 8);
      *(char **)(puVar10 + 2) = local_20;
      *puVar10 = 0x820c;
      puVar10[5] = uVar15;
      puVar10[6] = 0;
      puVar10[7] = 0xc;
      CsrSchedMessagePut(uVar3,0x104,puVar10);
    }
    if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar14 = *param_1;
  local_20 = (char *)(*(ushort *)(iVar14 + 4) | 0x10000);
  iVar9 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  if ((iVar9 == 0) || (puVar13 = *(undefined2 **)(iVar9 + 0xc), puVar13 == (undefined2 *)0x0)) {
    CsrMblkDestroy(*(undefined4 *)(iVar14 + 0xc));
    *(undefined4 *)(iVar14 + 0xc) = 0;
    goto LAB_001ab8be;
  }
  iVar9 = *(int *)(iVar14 + 0x10);
  uVar11 = *(uint *)(puVar13 + 10);
  if (iVar9 == 0x812) {
LAB_001ab988:
    uVar8 = CsrMblkJoinChain(*(undefined4 *)(iVar14 + 0xc));
    iVar9 = *(int *)(iVar14 + 0x10);
    *(undefined4 *)(puVar13 + 10) = uVar8;
    if (iVar9 == 0) {
      *(undefined4 *)(iVar14 + 0x10) = 0;
      *(undefined4 *)(iVar14 + 0xc) = uVar8;
      *(undefined4 *)(puVar13 + 10) = 0;
LAB_001ab8d2:
      iVar9 = *(int *)(puVar13 + 2);
      if (iVar9 - 0x11U < 3 || (iVar9 == 0x19 || iVar9 == 0xf)) {
        iVar9 = *param_1;
        if ((puVar13[0x12] == 0) || (*(int *)(puVar13 + 0xc) != 0)) {
          sVar1 = puVar13[0xe];
          puVar13[0xe] = sVar1 + 1U;
          if (*(char *)(puVar13 + 0x17) != '\0') {
            sVar2 = *(short *)(iVar9 + 0x14);
            if (((ushort)(sVar1 + 1U) < (ushort)puVar13[0xf]) && (puVar13[0x10] == 0)) {
              L2CA_DataReadRsp(*(undefined2 *)(iVar9 + 4));
            }
            else {
              puVar13[0x10] = puVar13[0x10] + 1;
              puVar13[0x11] = sVar2 + puVar13[0x11];
            }
            if ((*(char *)(puVar13 + 0x13) == '\0') &&
               (((ushort)puVar13[0xf] <= (ushort)puVar13[0xe] || (puVar13[0x10] != 0)))) {
              *(undefined1 *)(puVar13 + 0x13) = 1;
              L2CA_BusyReq(*(undefined2 *)(iVar9 + 4));
            }
          }
          CsrMessageQueuePush(puVar13 + 0xc,5,iVar9);
          sVar1 = puVar13[0x12];
          *param_1 = 0;
          if (sVar1 != 0) {
            CsrBtCmL2caRestoreRxQueue(param_1,puVar13);
          }
        }
        else {
          uVar12 = *(ushort *)(iVar9 + 4);
          puVar13[0x12] = puVar13[0x12] + -1;
          FUN_001ab704(*puVar13,uVar12 | 0x10000,*(undefined4 *)(iVar9 + 0xc),puVar13[0x38]);
          *(undefined4 *)(iVar9 + 0xc) = 0;
          if (*(char *)(puVar13 + 0x17) != '\0') {
            L2CA_DataReadRsp(*(undefined2 *)(iVar9 + 4),*(undefined2 *)(iVar9 + 0x14));
          }
        }
      }
      else {
        L2CA_DataReadRsp(puVar13[8],*(undefined2 *)(iVar14 + 0x14));
        CsrMblkDestroy(*(undefined4 *)(iVar14 + 0xc));
        *(undefined4 *)(iVar14 + 0xc) = 0;
      }
      goto LAB_001ab8be;
    }
    *(undefined4 *)(iVar14 + 0xc) = 0;
  }
  else {
    if (uVar11 == 0) {
      if (iVar9 != 0) {
        uStack_24 = uVar11;
        CsrMblkDestroy(*(undefined4 *)(iVar14 + 0xc));
        *(uint *)(iVar14 + 0xc) = uStack_24;
        goto LAB_001ab8be;
      }
      goto LAB_001ab8d2;
    }
    if (iVar9 == 0) goto LAB_001ab988;
    CsrMblkDestroy(uVar11);
    *(undefined4 *)(puVar13 + 10) = 0;
    if (*(int *)(iVar14 + 0xc) != 0) {
      CsrMblkDestroy();
      *(undefined4 *)(iVar14 + 0xc) = 0;
    }
  }
  L2CA_DataReadRsp(puVar13[8],*(undefined2 *)(iVar14 + 0x14));
LAB_001ab8be:
  if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
