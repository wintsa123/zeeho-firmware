// 功能：实现 CID_FsmSmAccessCfmNok：处理相关业务逻辑；调用 SIG_SignalCreateConnectRsp、SIGH_DuplicateSetResponse、SIGH_SignalSend、CID_Destroy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmSmAccessCfmNok
// 地址：0x272d94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmSmAccessCfmNok(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = SIG_SignalCreateConnectRsp
                    (*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),3,0,
                     *(undefined1 *)(param_1 + 0x2a));
  SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar2);
  SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  CID_Destroy(param_1,5,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
