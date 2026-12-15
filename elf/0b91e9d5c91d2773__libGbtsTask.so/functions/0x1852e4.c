// 功能：实现 CsrBtScDmSimplePairingCompleteIndRemoteDmAuthS：处理相关业务逻辑；调用 block、CsrBtScBondReqCancelHandlerAllowReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSimplePairingCompleteIndRemoteDmAuthS
// 地址：0x1852e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018531a) */

void CsrBtScDmSimplePairingCompleteIndRemoteDmAuthS(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x20) + 0x14) == '\0') {
    return;
  }
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
  return;
}
