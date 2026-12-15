// 功能：实现 CsrBtAvCmL2caDisconnectIndHandlerCleanup：清理、释放相关资源或注销对象；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtAvClearStream、CsrBtAvStatusIndSend、CsrBtAvClearConnection，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvCmL2caDisconnectIndHandlerCleanup
// 地址：0x163d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caDisconnectIndHandlerCleanup(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x774) + 4);
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x198) == iVar3) {
      iVar3 = param_1 + uVar4 * 0x1bc;
      iVar2 = (uint)*(byte *)(iVar3 + 0x1b3) * 0x38 + param_1;
      CsrBtCmLogicalChannelTypeReq_struct
                (0,*(undefined4 *)(iVar2 + 0x6f0),*(undefined4 *)(iVar2 + 0x6f4));
      CsrBtCmMsgTransport();
      *(undefined4 *)(iVar3 + 0x198) = 0;
      CsrBtAvClearStream(param_1,uVar4 & 0xff);
      goto joined_r0x00163e24;
    }
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 + 0x1bc;
  } while (uVar4 != 4);
  if (iVar3 == *(int *)(param_1 + 0x714)) {
    iVar2 = 0;
  }
  else {
    if (iVar3 != *(int *)(param_1 + 0x74c)) goto joined_r0x00163e24;
    iVar2 = 1;
  }
  iVar3 = iVar2 * 0x38 + param_1;
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined4 *)(iVar3 + 0x6f0),*(undefined4 *)(iVar3 + 0x6f4));
  CsrBtCmMsgTransport();
  CsrBtAvStatusIndSend(param_1,0x8001,0,iVar2);
  CsrBtAvClearConnection(param_1,iVar2);
joined_r0x00163e24:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvIsCleanUpFinished(param_1);
  return;
}
