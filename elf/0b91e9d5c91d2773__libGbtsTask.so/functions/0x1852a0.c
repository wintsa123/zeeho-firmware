// 功能：实现 CsrBtScDmSimplePairingCompleteIndRemoteIoCapsRecvS：查询、读取或获取所需数据；调用 block、CsrBtScBondReqCancelHandlerAllowReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSimplePairingCompleteIndRemoteIoCapsRecvS
// 地址：0x1852a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001852d6) */

void CsrBtScDmSimplePairingCompleteIndRemoteIoCapsRecvS(undefined2 *param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x14) == '\0') {
    return;
  }
  CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
  return;
}
