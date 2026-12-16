// 功能：实现 CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 CsrBtCmSdsUnRegisterExtReqSend、__stack_chk_fail、FUN_0018018c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler
// 地址：0x182118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 8) == 0xc0000) {
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  else {
    if (*(ushort *)(param_1 + 0x2c) < 10) {
      CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0)
      ;
      bVar2 = iVar1 != __stack_chk_guard;
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
      if (bVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  FUN_0018018c(param_1 + 4);
  return;
}
