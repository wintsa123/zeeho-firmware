// 功能：实现 CsrBtAvrcpCancelConnectReqIdleBusyState：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearchOffsetAddr、CsrBtAvrcpUtilCancelSavedMessage、CsrBtAvrcpConnectCfmSend、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCancelConnectReqIdleBusyState
// 地址：0x16b180
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCancelConnectReqIdleBusyState(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 6) + 4;
  iVar2 = CsrCmnListSearchOffsetAddr(param_1 + 0x26,8,iVar5);
  if (iVar2 == 0) {
    iVar2 = CsrBtAvrcpUtilCancelSavedMessage(param_1,3,iVar5);
    if (iVar2 == 0) {
      CsrBtAvrcpConnectCfmSend(*param_1,iVar5,0,0xff,0,0,0x8001,0x11,0);
    }
    else {
      CsrBtAvrcpConnectCfmSend(*param_1,iVar5,0,0xff,0,0,0x8006,0x11,0);
    }
  }
  else {
    if (*(char *)(iVar2 + 0xd2) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar3 = 0x202;
      uVar4 = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(puVar3 + 4) = uVar4;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar3);
    }
    CsrBtAvrcpUtilDisconnect(iVar2);
    if (*(char *)(param_1 + 1) == '\0') {
      param_1[0xf] = 5;
    }
    else {
      param_1[0xf] = 4;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
