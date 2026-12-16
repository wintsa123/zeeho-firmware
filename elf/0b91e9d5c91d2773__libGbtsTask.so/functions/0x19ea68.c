// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmModeChangeReqHandler
// 地址：0x19ea68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmModeChangeReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + 0xe);
  iVar3 = *(int *)(iVar4 + 0x12);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar4 + 2);
  iVar1 = __stack_chk_guard;
  param_1[0x45] = iVar2;
  param_1[0x46] = iVar3;
  *(undefined1 *)((int)param_1 + 0x11d) = *(undefined1 *)(iVar4 + 0xd);
  CsrBtCmDmModeChangeReqMsgSend
            (8,0xff,*(undefined1 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),
             *(undefined4 *)(iVar4 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
