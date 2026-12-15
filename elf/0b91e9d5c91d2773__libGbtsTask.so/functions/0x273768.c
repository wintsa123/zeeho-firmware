// 功能：实现 CID_FsmDisconnectCfm：清理、释放相关资源或注销对象；调用 L2CA_DisconnectCfm、CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmDisconnectCfm
// 地址：0x273768
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectCfm(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectCfm(param_1,0);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
