// 功能：实现 CID_FsmDisconnectInd：清理、释放相关资源或注销对象；调用 CID_DisconnectCleanup、L2CA_DisconnectInd、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmDisconnectInd
// 地址：0x2736d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectInd(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  L2CA_DisconnectInd(param_1,*param_2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
