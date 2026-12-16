// 功能：实现 CsrBtAvCmL2caConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtAvClearStream，操作全局量 LAB_001634ae、LAB_00163268，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caConnectCfmHandler
// 地址：0x1631b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caConnectCfmHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;

  iVar3 = __stack_chk_guard;
  uVar8 = 0;
  iVar7 = *(int *)(param_1 + 0x774);
  uVar10 = *(undefined4 *)(iVar7 + 4);
  iVar6 = param_1;
  do {
    if (*(int *)(iVar6 + 400) == 0xe) {
      if (*(int *)(iVar7 + 0x18) == 0xc0000) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),uVar10);
        CsrBtCmMsgTransport();
        CsrBtCml2caDisconnectReq_struct(uVar10,0);
        CsrBtCmPutMessageDownstream();
      }
      if (iVar3 == __stack_chk_guard) {
        CsrBtAvClearStream(param_1,uVar8 & 0xff);
        return;
      }
      goto LAB_001634ae;
    }
    uVar8 = uVar8 + 1;
    iVar6 = iVar6 + 0x1bc;
  } while (uVar8 != 4);
  puVar9 = (undefined4 *)(iVar7 + 0x10);
  iVar6 = CsrBtBdAddrEq(param_1 + 0x6f0,puVar9);
  if (iVar6 == 0) {
    iVar6 = CsrBtBdAddrEq(param_1 + 0x728,puVar9);
    uVar8 = 1;
    if (iVar6 != 0) goto LAB_00163268;
    if (*(int *)(iVar7 + 0x18) == 0xc0000) {
LAB_0016324c:
      CsrBtCml2caDisconnectReq_struct(uVar10,0);
joined_r0x001634aa:
      if (iVar3 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_001634ae;
    }
  }
  else {
    uVar8 = 0;
LAB_00163268:
    iVar6 = uVar8 * 0x38 + param_1;
    if (*(int *)(iVar7 + 0x18) == 0xc0000) {
      iVar4 = *(int *)(iVar6 + 0x6f8);
      if (iVar4 == 1) {
        CsrBtCmL2caGetChannelInfoReq_struct(uVar10,CSR_BT_AV_IFACEQUEUE);
        CsrBtCmPutMessageDownstream();
        CsrBtCmLogicalChannelTypeReq_struct(2,*puVar9,*(undefined4 *)(iVar7 + 0x14),uVar10);
        CsrBtCmMsgTransport();
        uVar1 = *(undefined2 *)(iVar7 + 10);
        uVar2 = *(undefined2 *)(param_1 + 0x78e);
        *(undefined4 *)(iVar6 + 0x714) = uVar10;
        *(undefined2 *)(iVar6 + 0x718) = uVar1;
        *(undefined4 *)(iVar6 + 0x704) = 0;
        CsrBtAvConnectCfmSend(uVar2,uVar8,*puVar9,*(undefined4 *)(iVar7 + 0x14),0x8000,0x14,uVar10);
        CsrBtAvStatusIndSend(param_1,0x8013,0,uVar8);
        CsrSchedTimerCancel(*(undefined4 *)(iVar6 + 0x70c),0,0);
        *(undefined1 *)(iVar6 + 0x724) = 0;
        uVar10 = CsrSchedTimerSet(5000000,CsrBtAvSignallingLowPowerHandler,uVar8,param_1);
        *(undefined4 *)(iVar6 + 0x70c) = uVar10;
        *(undefined4 *)(iVar6 + 0x6f8) = 3;
      }
      else if (iVar4 == 3) {
        uVar5 = 0;
        iVar6 = param_1;
        do {
          if ((*(byte *)(iVar6 + 0x1b3) == uVar8) && (*(int *)(iVar6 + 400) == 3)) {
            CsrBtCmL2caGetChannelInfoReq_struct(uVar10,CSR_BT_AV_IFACEQUEUE);
            CsrBtCmPutMessageDownstream();
            CsrBtCmLogicalChannelTypeReq_struct(2,*puVar9,*(undefined4 *)(iVar7 + 0x14),uVar10);
            CsrBtCmMsgTransport();
            iVar6 = uVar5 * 0x1bc + param_1;
            *(undefined2 *)(iVar6 + 0x1a4) = *(undefined2 *)(iVar7 + 10);
            *(undefined4 *)(iVar6 + 400) = 6;
            *(undefined4 *)(iVar6 + 0x198) = uVar10;
            CsrBtAvOpenCfmSend(param_1,uVar5 & 0xff,*(undefined1 *)(iVar6 + 0x1ae),0x8000,0x14);
            CsrBtAvStreamMtuSizeIndSend(param_1,uVar5 & 0xff,uVar10);
            *(undefined1 *)(iVar6 + 0x1ae) = 0xff;
            *(undefined1 *)(iVar6 + 0x1b5) = 0;
            if (*(char *)(param_1 + 0x798) != '\0') {
              *(undefined1 *)(iVar6 + 0x1b4) = 2;
              CsrBtCml2caModeChangeReq_struct(uVar10);
              goto joined_r0x001634aa;
            }
            *(undefined1 *)(iVar6 + 0x1b4) = 0;
            break;
          }
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0x1bc;
        } while (uVar5 != 4);
      }
      else if (iVar4 == 2) {
        CsrBtCmLogicalChannelTypeReq_struct(2,*puVar9,*(undefined4 *)(iVar7 + 0x14),uVar10);
        CsrBtCmMsgTransport();
        goto LAB_0016324c;
      }
    }
    else if (*(int *)(iVar6 + 0x6f8) == 2) {
      CsrBtAvClearConnection(param_1,uVar8);
      CsrBtAvConnectCfmSend
                (*(undefined2 *)(param_1 + 0x78e),0,*puVar9,*(undefined4 *)(iVar7 + 0x14),0x8004,
                 0x14,0);
    }
    else if (*(int *)(iVar6 + 0x6f8) == 3) {
      uVar5 = 0;
      iVar6 = param_1;
      do {
        if ((*(byte *)(iVar6 + 0x1b3) == uVar8) && (*(int *)(iVar6 + 400) == 3)) {
          uVar1 = *(undefined2 *)(iVar7 + 0x18);
          uVar2 = *(undefined2 *)(iVar7 + 0x1a);
          iVar6 = param_1 + uVar5 * 0x1bc;
          *(undefined4 *)(iVar6 + 400) = 2;
          CsrBtAvOpenCfmSend(param_1,uVar5 & 0xff,*(undefined1 *)(iVar6 + 0x1ae),uVar1,uVar2);
          break;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x1bc;
      } while (uVar5 != 4);
    }
    else {
      CsrBtAvClearConnection(param_1,uVar8);
      CsrBtAvConnectCfmSend
                (*(undefined2 *)(param_1 + 0x78e),0,*puVar9,*(undefined4 *)(iVar7 + 0x14),
                 *(undefined2 *)(iVar7 + 0x18),*(undefined2 *)(iVar7 + 0x1a),uVar10);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001634ae:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
