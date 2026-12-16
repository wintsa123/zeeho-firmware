// 功能：实现 CID_FsmDisconnectReqInternal：清理、释放相关资源或注销对象；调用 CID_DisconnectCleanup、SIG_SignalCreateDisconnectReq、SIGH_SignalSend、L2CA_DisconnectInd、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmDisconnectReqInternal
// 地址：0x2735c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectReqInternal(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  uVar2 = SIG_SignalCreateDisconnectReq(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  L2CA_DisconnectInd(param_1,0,*param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
