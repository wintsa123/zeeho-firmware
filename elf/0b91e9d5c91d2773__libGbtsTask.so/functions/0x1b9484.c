// 功能：实现 CsrBtBslIdleStateBslConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBslFindBdAddrIndex、CsrBtBslFindEmptyIndex、CsrBtBslSendBslConnectInd、Go2Idle、CsrBtBslClearConnection，操作全局量 LAB_001b95e2，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslIdleStateBslConnectReqHandler
// 地址：0x1b9484
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslIdleStateBslConnectReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  iVar5 = *(int *)(param_1 + 0xb8);
  puVar6 = (undefined4 *)(iVar5 + 4);
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtBslFindBdAddrIndex(param_1,puVar6);
  if (iVar1 == 0xff) {
    iVar1 = CsrBtBslFindEmptyIndex(param_1);
    if (iVar1 == 0xff) {
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xd8),0,puVar6,*(undefined2 *)(iVar5 + 0xe),
                 *(undefined2 *)(iVar5 + 0xc),3,0x15);
      if (local_24 == __stack_chk_guard) {
        return;
      }
      goto LAB_001b95e2;
    }
    uVar2 = *(undefined4 *)(iVar5 + 8);
    puVar4 = (undefined4 *)(iVar1 * 0x14 + param_1);
    *puVar4 = *puVar6;
    puVar4[1] = uVar2;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + iVar1 * 0x14);
    if (*(char *)((int)puVar4 + 0x11) != '\0') {
      Go2Idle(param_1);
      *(undefined1 *)((int)puVar4 + 0x11) = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xd8),0,puVar6,*(undefined2 *)(iVar5 + 0xe),
                 *(undefined2 *)(iVar5 + 0xc),2,0x15);
      if (local_24 == __stack_chk_guard) {
        CsrBtBslClearConnection(puVar4);
        return;
      }
      goto LAB_001b95e2;
    }
  }
  if (*(char *)(param_1 + 0xf4) == '\0') {
    uVar2 = CsrBtCmBnepSetConnectReqFlagsFromRoles
                      (*(undefined2 *)(iVar5 + 0xc),*(undefined2 *)(iVar5 + 0xe),0,0);
    *(undefined2 *)((int)puVar4 + 0xe) = *(undefined2 *)(iVar5 + 0xc);
    uVar3 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0xa4) = *puVar6;
    *(undefined4 *)(param_1 + 0xa8) = uVar3;
    CsrBtBdAddrToEtherAddr(&local_2c,(undefined4 *)(param_1 + 0xa4));
    *(undefined2 *)(param_1 + 0xde) = 0;
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    CsrBtCmBnepConnectReq_struct(uVar2,local_2c,uStack_28,0x69b,*(undefined2 *)(param_1 + 0xec));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(puVar4 + 4) = 2;
  }
  else {
    CsrMessageQueuePush(param_1 + 0xb4,0x112,*(undefined4 *)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
    CsrBtCmBnepCancelConnectAcceptReq_struct();
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(puVar4 + 4) = 1;
  }
  if (local_24 == __stack_chk_guard) {
    StateChange(param_1,3);
    return;
  }
LAB_001b95e2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
