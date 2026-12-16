// 功能：实现 CsrBtBslBusyStateCmSdcCloseIndHandler：清理、释放相关资源或注销对象；调用 CsrPmemFree、CsrBtBslSendBslServiceSearchCfm、__stack_chk_fail、Go2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslBusyStateCmSdcCloseIndHandler
// 地址：0x1b979c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslBusyStateCmSdcCloseIndHandler(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xf6) == '\v') {
    uVar2 = 0;
  }
  else if (*(char *)(param_1 + 0xf6) == '\f') {
    uVar2 = 4;
  }
  else {
    uVar2 = 5;
    if (*(int *)(param_1 + 0xbc) != 0) {
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 8),5);
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x8c));
      CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x94));
      CsrPmemFree(*(undefined4 *)(param_1 + 0xbc));
      uVar2 = 5;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
  CsrBtBslSendBslServiceSearchCfm(param_1,uVar2,0x15);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  Go2Idle(param_1);
  return;
}
