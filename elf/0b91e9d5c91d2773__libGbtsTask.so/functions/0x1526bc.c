// 功能：将调用转交给 ObexUtilCliDisconnect。
// 名称：CsrBtPacCancelConnectReqHandler
// 地址：0x1526bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001526e2) */

void CsrBtPacCancelConnectReqHandler(int param_1)

{
  ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 4),1);
  return;
}
