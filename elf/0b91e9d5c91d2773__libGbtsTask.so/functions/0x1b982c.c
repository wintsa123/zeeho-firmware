// 功能：实现 CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtSdRegisterAvailableServiceReqSend、CsrBtCmBnepRegisterReq_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler
// 地址：0x1b982c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xb8);
  CsrBtSdRegisterAvailableServiceReqSend(0x1115);
  CsrBtSdRegisterAvailableServiceReqSend(0x1116);
  CsrBtSdRegisterAvailableServiceReqSend(0x1117);
  CsrBtCmBnepRegisterReq_struct
            (0,1,0,CSR_BT_BSL_IFACEQUEUE,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
  CsrBtCmPutMessageDownstream();
  uVar5 = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(param_1 + 0xb0) = uVar5;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = *(ushort *)(param_1 + 0xea);
  uVar2 = *(ushort *)(param_1 + 0xec);
  *puVar4 = 0;
  puVar4[3] = 0x1115;
  puVar4[5] = uVar2 | uVar1;
  puVar4[1] = 2;
  puVar4[2] = 0xf;
  *(undefined1 *)(puVar4 + 4) = 1;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  Go2Idle(param_1);
  return;
}
