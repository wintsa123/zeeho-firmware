// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_ConnectReq
// 地址：0x272784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002727aa) */

void CID_ConnectReq(undefined4 param_1)

{
  CID_FsmRun(param_1,4,0);
  return;
}
