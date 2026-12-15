// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_DisconnectInd
// 地址：0x27271c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272742) */

void CID_DisconnectInd(undefined4 param_1,undefined4 param_2)

{
  CID_FsmRun(param_1,0xb,param_2);
  return;
}
