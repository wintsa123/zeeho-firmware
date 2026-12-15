// 功能：实现 CsrBtHfConnectedStateHfAnswerReqHandler：处理相关业务逻辑；调用 sendCkpd、CsrStrDup、CsrBtHfHsSendCmDataReq、__stack_chk_fail，操作全局量 DAT_003134c8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateHfAnswerReqHandler
// 地址：0x1763f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfAnswerReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar3 + 0xf) == '\x02') {
    sendCkpd();
  }
  else {
    uVar2 = CsrStrDup(&DAT_003134c8);
    CsrBtHfHsSendCmDataReq(param_1,4,uVar2);
  }
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x13;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
