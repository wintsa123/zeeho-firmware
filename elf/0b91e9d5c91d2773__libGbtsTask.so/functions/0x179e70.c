// 功能：实现 CsrBtHfActivatedStateCmConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfSetCurrentConnIndexFromInstId、CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateCmConnectAcceptCfmHandler
// 地址：0x179e70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmConnectAcceptCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromInstId(param_1,*(undefined1 *)(iVar3 + 0x18));
  if (iVar2 == 0) {
    if (*(int *)(iVar3 + 0x14) == 0xc0000) {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar3 + 0xc),0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(short *)(iVar3 + 0x14) != 6) {
      *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xca) = 0;
    }
    if (*(int *)(iVar3 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                 *(undefined4 *)(iVar3 + 0xc));
      CsrBtCmMsgTransport();
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtHfpHandler(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
