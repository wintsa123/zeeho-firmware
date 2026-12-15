// 功能：实现 CsrBtCmL2caAutoConnectIndHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtCmL2caAutoConnectIndHandler
// 地址：0x1ab270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caAutoConnectIndHandler(int *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar7 = *param_1;
  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    uVar5 = *(undefined2 *)(iVar7 + 0x14);
    uVar1 = *(ushort *)(iVar7 + 0x12);
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0x1b8),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar7 + 0x10),
             *(uint *)(iVar7 + 0xc));
    __android_log_print(4,&DAT_002fd634,"L2caAutoConnectInd psm:0x%X addr:%s",uVar5,
                        (char *)(iVar3 + 0x1b8));
  }
  iVar3 = ap_get_dual_mode();
  if (((iVar3 == 0) && (iVar3 = has_other_connection(iVar7 + 0xc), iVar3 != 0)) &&
     (*(ushort *)(iVar7 + 0x14) == 0x17 || (*(ushort *)(iVar7 + 0x14) & 0xfffd) == 0x19)) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"signal connect mode,other addr is connected");
    }
    L2CA_AutoConnectRsp(*(undefined1 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 4),4,0,0,0);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "csrBtCmL2caAutoConnectIndRejectHandlerEx cmData->l2caVar.connElement != NULL"
                         );
    }
    if (*(char *)((int)param_1 + 0x19e) != '\0') {
      CsrMutexLock(param_1 + 0x5d);
      cmMsgQueueRemain = cmMsgQueueRemain + 1;
      uVar5 = 0;
      if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
        uVar5 = *(undefined2 *)*param_1;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634," +++++ %s %d id=%04X cmMsgQueueRemain=%d +++++ ",
                            "csrBtCmL2caAutoConnectIndRejectHandlerEx",0x51d,uVar5,cmMsgQueueRemain)
        ;
      }
      *(undefined1 *)((int)param_1 + 0x172) = 1;
      CsrMutexUnlock(param_1 + 0x5d);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmL2caAutoConnectIndRejectHandlerEx",0x521);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
  }
  else {
    iVar7 = *param_1;
    piVar8 = param_1 + 0x17e;
    local_38 = *(ushort *)(iVar7 + 4) | 0x10000;
    iVar3 = CsrCmnListSearch(piVar8,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_38);
    if (iVar3 == 0) {
      piVar10 = param_1 + 0x5d;
      CsrMutexLock(piVar10);
      if (*(char *)((int)param_1 + 0x172) == '\0') {
        iVar3 = *param_1;
        CsrMutexUnlock(piVar10);
        if (*(short *)(iVar3 + 0x16) == 0) {
          puVar9 = (undefined4 *)(iVar3 + 0xc);
          local_38 = CONCAT22(local_38._2_2_,*(undefined2 *)(iVar3 + 0x14));
          local_34 = *puVar9;
          uStack_30 = *(undefined4 *)(iVar3 + 0x10);
          iVar7 = CsrCmnListSearch(piVar8,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsmBdaddr
                                   ,&local_38);
          if ((iVar7 != 0) ||
             (iVar7 = CsrCmnListSearch(piVar8,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsm,
                                       iVar3 + 0x14), iVar7 != 0)) {
            iVar6 = *(int *)(iVar7 + 0xc);
            *(undefined1 *)(param_1 + 0x185) = 0;
            param_1[0x184] = iVar7;
            CsrMutexLock(piVar10);
            cmMsgQueueRemain = cmMsgQueueRemain + 1;
            uVar5 = 0;
            if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
              uVar5 = *(undefined2 *)*param_1;
            }
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
              __android_log_print(4,&DAT_002fd634," +++++ %s %d id=%04X cmMsgQueueRemain=%d +++++ ",
                                  "CsrBtCmL2caAutoConnectIndHandler",0x5a9,uVar5,cmMsgQueueRemain);
            }
            *(undefined1 *)((int)param_1 + 0x172) = 1;
            CsrMutexUnlock(piVar10);
            *(uint *)(iVar6 + 0x10) = *(ushort *)(iVar3 + 4) | 0x10000;
            uVar4 = *(undefined4 *)(iVar3 + 0x10);
            *(undefined4 *)(iVar6 + 0x38) = *puVar9;
            *(undefined4 *)(iVar6 + 0x3c) = uVar4;
            *(undefined4 *)(iVar6 + 4) = 0x11;
            FUN_001a9bc8(param_1,iVar6,iVar6 + 0x42,iVar6 + 0x44,iVar6 + 0x40);
            CsrBtCmL2caConftabEnlarge(iVar6 + 0x30,iVar6 + 0x34);
            FUN_001a9da8(iVar6,iVar6 + 0x1e);
            FUN_001a9e54(iVar6);
            FUN_001a9f54(iVar6);
            FUN_001aa09c(param_1,iVar6);
            FUN_001a9d50(iVar6);
            CsrBtCmL2caConftabCull(iVar6 + 0x30,iVar6 + 0x34);
            uVar1 = *(ushort *)(iVar6 + 0x34);
            uVar5 = *(undefined2 *)(iVar3 + 4);
            uVar2 = *(undefined1 *)(iVar3 + 8);
            uVar4 = CsrMemDup(*(undefined4 *)(iVar6 + 0x30),(uint)uVar1 << 1);
            L2CA_AutoConnectRsp(uVar2,uVar5,0,1,(uint)uVar1,uVar4);
            iVar7 = CsrBtBdAddrEq(param_1 + 0x189,puVar9);
            if ((iVar7 != 0) && (param_1[0x188] == (uint)*(ushort *)(iVar3 + 0x14))) {
              *(undefined1 *)(iVar6 + 9) = 1;
              CsrBtCmScCleanupVar(param_1);
            }
            goto LAB_001ab2e0;
          }
        }
        FUN_001a9fa0(param_1,*(undefined2 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 8));
      }
      else {
        CsrMutexUnlock(piVar10);
        CsrMessageQueuePush(param_1 + 0x66,5,*param_1);
        *param_1 = 0;
      }
    }
    else {
      L2CA_AutoConnectRsp(*(undefined1 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 4),1,0,0,0);
    }
  }
LAB_001ab2e0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
