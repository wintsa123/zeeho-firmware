// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：CsrBtAvMessagePut
// 地址：0x16959c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001695c4) */

void CsrBtAvMessagePut(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_1,0x11a,param_2);
  return;
}
