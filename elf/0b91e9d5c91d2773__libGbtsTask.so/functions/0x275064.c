// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_MapFixedCidInd
// 地址：0x275064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027508a) */

void CID_MapFixedCidInd(undefined4 param_1)

{
  CID_FsmRun(param_1,0x1d,0);
  return;
}
