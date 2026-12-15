// 功能：实现 CsrBtAvCmL2caConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBdAddrEq、CsrBtCmL2caGetChannelInfoReq_struct、CsrBtCmPutMessageDownstream、CsrBtAvStreamMtuSizeIndSend、CsrBtCmLogicalChannelTypeReq_struct，使用字符串 "av signal connect mode,other addr is connecte……
// 名称：CsrBtAvCmL2caConnectAcceptCfmHandler
// 地址：0x1634c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caConnectAcceptCfmHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int local_34;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  uVar8 = *(undefined4 *)(iVar7 + 4);
  if ((*(int *)(param_1 + 0x6f8) == 3) &&
     (iVar6 = CsrBtBdAddrEq(param_1 + 0x6f0,iVar7 + 0x10), iVar6 != 0)) {
    cVar4 = '\0';
LAB_001635d4:
    uVar9 = 0;
    iVar6 = param_1;
    do {
      if ((*(char *)(iVar6 + 0x1b3) == cVar4) && (*(int *)(iVar6 + 400) - 4U < 2)) {
        if (*(int *)(iVar7 + 0x18) != 0xc0000) {
          *(undefined4 *)(uVar9 * 0x1bc + param_1 + 400) = 2;
          goto LAB_0016351c;
        }
        iVar6 = uVar9 * 0x1bc + param_1;
        *(undefined2 *)(iVar6 + 0x1a4) = *(undefined2 *)(iVar7 + 0xc);
        *(undefined4 *)(iVar6 + 0x198) = uVar8;
        CsrBtCmL2caGetChannelInfoReq_struct(uVar8,CSR_BT_AV_IFACEQUEUE);
        CsrBtCmPutMessageDownstream();
        CsrBtAvStreamMtuSizeIndSend(param_1,uVar9 & 0xff,uVar8);
        if (*(int *)(iVar6 + 400) != 4) {
          CsrBtCmLogicalChannelTypeReq_struct
                    (4,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),uVar8);
          CsrBtCmMsgTransport();
          *(undefined4 *)(iVar6 + 400) = 8;
          *(undefined1 *)(iVar6 + 0x1b5) = 0;
          *(undefined1 *)(iVar6 + 0x1b4) = 0;
          goto LAB_0016351c;
        }
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),uVar8);
        CsrBtCmMsgTransport();
        *(undefined4 *)(iVar6 + 400) = 6;
        *(undefined1 *)(iVar6 + 0x1b5) = 0;
        if (*(char *)(param_1 + 0x798) == '\0') {
          *(undefined1 *)(iVar6 + 0x1b4) = 0;
          goto LAB_0016351c;
        }
        *(undefined1 *)(iVar6 + 0x1b4) = 2;
        CsrBtCml2caModeChangeReq_struct(uVar8);
        goto joined_r0x00163638;
      }
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + 0x1bc;
    } while (uVar9 != 4);
    CsrBtCml2caDisconnectReq_struct(uVar8,0);
    CsrBtCmPutMessageDownstream();
LAB_00163584:
    if (iVar2 == __stack_chk_guard) {
      CsrBtAvMakeConnectable(param_1);
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x730) == 3) {
      iVar6 = CsrBtBdAddrEq(param_1 + 0x728,iVar7 + 0x10);
      cVar4 = '\x01';
      if (iVar6 != 0) goto LAB_001635d4;
    }
    uVar9 = 0;
    iVar6 = param_1;
    do {
      if (*(int *)(iVar6 + 400) == 0xd) {
        CsrBtCml2caDisconnectReq_struct(uVar8,0);
        CsrBtCmPutMessageDownstream();
        if (iVar2 == __stack_chk_guard) {
          CsrBtAvClearStream(param_1,uVar9 & 0xff);
          return;
        }
        goto LAB_001637ca;
      }
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + 0x1bc;
    } while (uVar9 != 4);
    *(undefined1 *)(param_1 + 0x79b) = 0;
    if (*(int *)(iVar7 + 0x18) == 0xc0000) {
      iVar6 = ap_get_dual_mode();
      puVar10 = (undefined4 *)(iVar7 + 0x10);
      if ((iVar6 == 0) && (iVar6 = has_other_connection(puVar10), iVar6 != 0)) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,"av signal connect mode,other addr is connected");
        }
        CsrBtCml2caDisconnectReq_struct(uVar8,0);
joined_r0x00163638:
        if (iVar2 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_001637ca;
      }
      if (*(int *)(param_1 + 0x6f8) == 0) {
        local_34 = 0;
LAB_00163686:
        CsrBtCmL2caGetChannelInfoReq_struct(uVar8,CSR_BT_AV_IFACEQUEUE);
        CsrBtCmPutMessageDownstream();
        CsrBtCmLogicalChannelTypeReq_struct(2,*puVar10,*(undefined4 *)(iVar7 + 0x14),uVar8);
        CsrBtCmMsgTransport();
        iVar6 = av_has_other_connection(puVar10);
        if ((iVar6 != 0) && (iVar6 = ap_get_dual_mode(), iVar6 != 1)) goto LAB_0016355c;
        iVar6 = local_34 * 0x38 + param_1;
        *(undefined4 *)(iVar6 + 0x6f8) = 3;
        *(undefined1 *)(iVar6 + 0x720) = 1;
        uVar5 = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(iVar6 + 0x6f0) = *puVar10;
        *(undefined4 *)(iVar6 + 0x6f4) = uVar5;
        uVar1 = *(undefined2 *)(iVar7 + 0xc);
        *(undefined4 *)(iVar6 + 0x714) = uVar8;
        *(undefined4 *)(iVar6 + 0x704) = 0;
        *(undefined2 *)(iVar6 + 0x718) = uVar1;
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"BtAvCmL2caConnectAcceptCfmHandler: %d",0x365);
        }
        CsrBtAvSdcStartRemoteVersionSearch(param_1,*puVar10,*(undefined4 *)(iVar7 + 0x14));
        CsrBtAvConnectIndSend
                  (*(undefined2 *)(param_1 + 0x78e),local_34,*puVar10,*(undefined4 *)(iVar7 + 0x14),
                   uVar8);
        iVar6 = local_34 * 0x38 + param_1;
        CsrBtAvStatusIndSend(param_1,0x8000,0,local_34);
        iVar7 = *(int *)(iVar6 + 0x70c);
        if (iVar7 != 0) {
          CsrSchedTimerCancel(iVar7,0);
          *(undefined4 *)(iVar6 + 0x70c) = 0;
        }
        iVar7 = local_34 * 0x38 + param_1;
        *(undefined1 *)(iVar7 + 0x724) = 0;
        if (*(char *)(param_1 + 0x798) != '\0') {
          uVar8 = CsrSchedTimerSet(5000000,CsrBtAvSignallingLowPowerHandler,local_34,param_1);
          *(undefined4 *)(iVar7 + 0x70c) = uVar8;
        }
      }
      else {
        if (*(int *)(param_1 + 0x730) == 0) {
          local_34 = 1;
          goto LAB_00163686;
        }
        CsrBtCmLogicalChannelTypeReq_struct(2,*puVar10,*(undefined4 *)(iVar7 + 0x14),uVar8);
        CsrBtCmMsgTransport();
LAB_0016355c:
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"out of resources, reject this connection");
        }
        CsrBtCml2caDisconnectReq_struct(uVar8,0);
        CsrBtCmPutMessageDownstream();
      }
      uVar9 = getNumActivations(param_1 + 0x784);
      uVar3 = getNumIncomingCon(param_1);
      if (uVar3 < uVar9) goto LAB_00163584;
    }
LAB_0016351c:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
LAB_001637ca:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
