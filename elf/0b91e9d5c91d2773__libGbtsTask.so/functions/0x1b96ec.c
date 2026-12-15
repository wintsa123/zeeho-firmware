// 功能：实现 CsrBtBslBusyStateCmSdcAttributeCfmHandler：处理相关业务逻辑；调用 PutSdsVariables、CsrBtBslSendCmSdcAttributeReq、CsrBtBslSendBslServiceSearchResultInd、CsrPmemFree、CsrBtCmSdcCloseReqSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslBusyStateCmSdcAttributeCfmHandler
// 地址：0x1b96ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslBusyStateCmSdcAttributeCfmHandler(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar3 + 0x14) == 0xc0000) {
    PutSdsVariables(param_1,*(undefined2 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
  }
  bVar2 = *(char *)(param_1 + 0xf6) + 1;
  *(byte *)(param_1 + 0xf6) = bVar2;
  if (bVar2 < 0xb) {
    CsrBtBslSendCmSdcAttributeReq(param_1);
  }
  else {
    CsrBtBslSendBslServiceSearchResultInd();
    if (*(int *)(param_1 + 0xbc) != 0) {
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 8));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x8c));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x94));
      CsrPmemFree(*(undefined4 *)(param_1 + 0xbc));
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    CsrBtCmSdcCloseReqSend(CSR_BT_BSL_IFACEQUEUE);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 4));
  return;
}
