// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtAvrcpMessagePut
// 地址：0x16abe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016ac08) */

void CsrBtAvrcpMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x11b,param_2);
  return;
}
