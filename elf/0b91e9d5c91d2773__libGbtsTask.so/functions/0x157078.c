// 功能：将调用转交给 ObexUtilCliDisconnect。
// 名称：CsrBtOpcDisconnectReqHandler
// 地址：0x157078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001570a4) */

void CsrBtOpcDisconnectReqHandler(int param_1,int param_2)

{
  ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 0xc),*(char *)(param_2 + 2) == '\0');
  return;
}
