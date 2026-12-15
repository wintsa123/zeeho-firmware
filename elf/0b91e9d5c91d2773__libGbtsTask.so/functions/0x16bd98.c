// 功能：实现 CsrBtAvrcpCmL2caDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtAvrcpUtilGetConnFromL2caCid、CsrSchedTimerCancel、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtAvrcpImagingFlushPendingMsgs，操作全局量 LAB_0016be3c、LAB_0016bdf8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCmL2caDisconnectIndHandler
// 地址：0x16bd98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caDisconnectIndHandler(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  int iVar9;
  int local_28;
  int local_24;

  iVar9 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar6 = CsrBtAvrcpUtilGetConnFromL2caCid(param_1,*(undefined4 *)(iVar9 + 4),&local_28);
  if (iVar6 == 0) goto LAB_0016be3c;
  if (*(int *)(param_1 + 0x18) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar9 + 4));
  CsrBtCmMsgTransport();
  CsrBtAvrcpImagingFlushPendingMsgs(param_1,iVar6,iVar6 + 0x3c != local_28);
  if (iVar6 + 0x18 == local_28) {
    if (*(char *)(iVar6 + 0xd2) != '\0') {
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x201;
      uVar1 = *(undefined1 *)(iVar6 + 0x10);
      *(undefined1 *)((int)puVar8 + 3) = 0;
      *(undefined1 *)(puVar8 + 1) = uVar1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
      if (iVar6 + 0x18 != local_28) goto LAB_0016bdf8;
    }
    if (*(char *)(iVar6 + 0x1e) != '\x06') goto LAB_0016bdf8;
  }
  else {
LAB_0016bdf8:
    if ((iVar6 + 0x3c != local_28) || (*(char *)(iVar6 + 0x42) != '\x06')) {
      *(undefined1 *)(local_28 + 6) = 0;
      uVar5 = CSR_BT_AVRCP_IFACEQUEUE;
      if (*(char *)(iVar6 + 0x1e) == '\0') {
        cVar3 = *(char *)(iVar6 + 0x61);
        if (*(char *)(iVar6 + 0x42) == '\0') {
          FUN_0016b530(param_1,iVar6,*(undefined2 *)(iVar9 + 10),*(undefined2 *)(iVar9 + 0xc),
                       *(undefined1 *)(iVar9 + 8));
        }
        else {
          CsrBtAvrcpUtilDisconnect(iVar6);
        }
        if (*(char *)(iVar6 + 0x60) == '\x01') {
          CsrBtAvrcpSdpSearchCancel(iVar6);
        }
        if ((*(char *)(iVar6 + 0x1e) == '\0') && (*(char *)(iVar6 + 0x42) == '\0')) {
          CsrCmnListElementRemove(param_1 + 0x4c,iVar6);
        }
        if (cVar3 == '\x01') {
          CsrBtAvrcpUtilConnectAccept(param_1);
        }
      }
      else if ((*(char *)(iVar6 + 0x1e) != '\x04') && (*(char *)(param_1 + 4) == '\x01')) {
        uVar2 = *(undefined2 *)(param_1 + 0x1c);
        uVar4 = *(undefined2 *)(param_1 + 0x68);
        uVar7 = CsrBtAvrcpUtilGetFlow(uVar2);
        CsrBtCml2caConnectAcceptReqSendExt_struct
                  (uVar5,0x1b,0,uVar4,uVar2,0xffff,0,uVar7,0,0x110e,0);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(param_1 + 4) = 0;
      }
      goto LAB_0016be3c;
    }
  }
  CsrBtAvrcpUtilConnect(iVar6);
LAB_0016be3c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
