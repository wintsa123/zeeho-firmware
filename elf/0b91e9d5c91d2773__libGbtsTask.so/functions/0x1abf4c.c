// 功能：实现 CsrBtCmL2capDisconnectIndMsgSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrSchedMessagePut、numberOfSecurityRegister、CsrBtScDeregisterReqSend、dm_sm_unregister_outgoing_req，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2capDisconnectIndMsgSend
// 地址：0x1abf4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2capDisconnectIndMsgSend
               (undefined4 param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  char local_36;
  char local_35;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  puVar4 = *(undefined2 **)(param_2 + 0xc);
  local_2c = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  uVar3 = *(undefined4 *)(puVar4 + 8);
  *(undefined1 *)(puVar2 + 4) = param_5;
  uVar1 = puVar4[0x38];
  puVar2[6] = (short)param_4;
  *puVar2 = 0x8206;
  *(undefined4 *)(puVar2 + 2) = uVar3;
  puVar2[5] = (short)param_3;
  puVar2[7] = uVar1;
  CsrSchedMessagePut(*puVar4,0x104,puVar2);
  if (param_3 != 4 || param_4 != 0xc) {
    puVar5 = (undefined4 *)(puVar4 + 0x1c);
    numberOfSecurityRegister
              (param_1,puVar4[5],*puVar5,*(undefined4 *)(puVar4 + 0x1e),&local_36,&local_35);
    if (puVar4[6] == -1) {
      if (local_35 == '\x01') {
        CsrBtScDeregisterReqSend(2,puVar4[5]);
      }
    }
    else if (local_36 == '\x01') {
      dm_sm_unregister_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,puVar5,2,puVar4[5],0);
    }
    if (puVar4[0x36] == -1) {
      CsrBtBdAddrZero(&local_34);
    }
    else {
      local_34 = *puVar5;
      uStack_30 = *(undefined4 *)(puVar4 + 0x1e);
    }
    CsrBtCmL2capClearL2capTableIndex(param_1,param_2 + 0xc);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
