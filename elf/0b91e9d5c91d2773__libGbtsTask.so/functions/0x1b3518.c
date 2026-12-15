// 功能：将调用转交给 RfcPortnegResSend。
// 名称：CsrBtCmRfcPortNegResHandler
// 地址：0x1b3518
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b3542) */

void CsrBtCmRfcPortNegResHandler(int *param_1)

{
  RfcPortnegResSend(*(undefined2 *)(*param_1 + 4),*param_1 + 8);
  return;
}
