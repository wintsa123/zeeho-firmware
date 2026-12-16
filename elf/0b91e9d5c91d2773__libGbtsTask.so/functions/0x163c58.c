// 功能：实现 CsrBtAvCmL2caConnectAcceptCfmHandlerCleanup：清理、释放相关资源或注销对象；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtAvClearStream，操作全局量 LAB_00163d14，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caConnectAcceptCfmHandlerCleanup
// 地址：0x163c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caConnectAcceptCfmHandlerCleanup(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  uVar3 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 400) == 0xd) {
      CsrBtCmLogicalChannelTypeReq_struct
                (4,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                 *(undefined4 *)(iVar4 + 4));
      CsrBtCmMsgTransport();
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar4 + 4),0);
      CsrBtCmPutMessageDownstream();
      CsrBtAvClearStream(param_1,uVar3 & 0xff);
      break;
    }
    CsrBtAvIsCleanUpFinished(param_1);
    if (*(int *)(param_1 + 0x770) == 1) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00163d14;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
  } while (uVar3 != 4);
  *(undefined1 *)(param_1 + 0x79b) = 0;
  if (*(int *)(iVar4 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
               *(undefined4 *)(iVar4 + 4));
    CsrBtCmMsgTransport();
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar4 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
  if (iVar1 == __stack_chk_guard) {
    CsrBtAvIsCleanUpFinished(param_1);
    return;
  }
LAB_00163d14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
