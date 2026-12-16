// 功能：调用 CsrBtCmBnepConnectAcceptCfmMsgSend 发送确认消息。
// 名称：CsrBtCmBnepConnectAcceptReqHandler
// 地址：0x195f0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectAcceptReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar2 = returnEmptyBnepIdIndex();
  if (iVar2 == 0xff) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmBnepConnectAcceptCfmMsgSend(param_1,*(undefined2 *)((int)param_1 + 0x7ba),10,0xc);
      return;
    }
  }
  else {
    CsrBtCmBnepConnectAcceptReqInitHandler(param_1,iVar2,*(undefined4 *)(iVar6 + 0x10));
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar2 = __stack_chk_guard;
    uVar4 = *(undefined4 *)(iVar6 + 8);
    uVar5 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar6 + 4);
    *puVar3 = 0x103;
    *(undefined4 *)(puVar3 + 4) = uVar4;
    puVar3[6] = (short)uVar5;
    if (iVar1 == iVar2) {
      CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
