// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_DisconnectCfm
// 地址：0x272750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272776) */

void CID_DisconnectCfm(undefined4 param_1)

{
  CID_FsmRun(param_1,0x19,0);
  return;
}
