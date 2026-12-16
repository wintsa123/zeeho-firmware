// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_ConfigReq
// 地址：0x272864
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027288a) */

void CID_ConfigReq(undefined4 param_1,undefined4 param_2)

{
  CID_FsmRun(param_1,0x14,param_2);
  return;
}
