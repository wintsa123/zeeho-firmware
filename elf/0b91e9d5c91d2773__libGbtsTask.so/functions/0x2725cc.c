// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_ConnectInd
// 地址：0x2725cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002725f2) */

void CID_ConnectInd(undefined4 param_1,undefined4 param_2)

{
  CID_FsmRun(param_1,5,param_2);
  return;
}
