// 功能：实现 CsrBtBslXStateCancelConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBslFindBdAddrIndex、CsrMessageQueuePop、CsrMessageQueuePush、CsrBtBdAddrEq、CsrPmemFree，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：CsrBtBslXStateCancelConnectReqHandler
// 地址：0x1ba780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCancelConnectReqHandler(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  short local_46;
  short *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar3 = *(int *)(param_1 + 0xb8);
  puVar4 = (undefined4 *)(iVar3 + 4);
  local_2c = __stack_chk_guard;
  iVar2 = CsrBtBslFindBdAddrIndex(param_1,puVar4);
  if (iVar2 == 0xff) {
    local_3c = *puVar4;
    uStack_38 = *(undefined4 *)(iVar3 + 8);
    bVar1 = false;
    local_40 = 0;
    while (iVar2 = CsrMessageQueuePop(param_1 + 0xb4,&local_46,&local_44), iVar2 != 0) {
      if (((bVar1) || (local_46 != 0x112)) || (*local_44 != 2)) {
        CsrMessageQueuePush(&local_40,local_46,local_44);
      }
      else {
        iVar2 = CsrBtBdAddrEq(local_44 + 2,&local_3c);
        if (iVar2 == 0) {
          CsrMessageQueuePush(&local_40,local_46,local_44);
        }
        else {
          bVar1 = true;
          CsrPmemFree(local_44);
        }
      }
    }
    *(undefined4 *)(param_1 + 0xb4) = local_40;
    if (bVar1) {
      CsrBtBslSendBslConnectInd(*(undefined2 *)(param_1 + 0xd8),0,puVar4,0,0,2,0x15);
    }
  }
  else {
    switch(*(undefined1 *)(iVar2 * 0x14 + param_1 + 0x10)) {
    case 2:
      CsrBtBdAddrToEtherAddr(&local_34,puVar4);
      CsrBtCmCancelBnepConnectReq_struct(local_34,uStack_30);
      CsrBtCmMsgTransport();
    case 1:
      *(undefined1 *)(param_1 + iVar2 * 0x14 + 0x11) = 1;
      break;
    case 3:
      CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xd0),0);
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined2 *)(param_1 + 0xde) = 0;
      *(undefined1 *)(iVar2 * 0x14 + param_1 + 0x10) = 0;
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xd8),0,puVar4,*(undefined2 *)(param_1 + 0xe2),
                 *(undefined2 *)(param_1 + 0xe0),2,0x15);
      break;
    case 4:
      param_1 = param_1 + iVar2 * 0x14;
      CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(param_1 + 0xc));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x10) = 5;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
