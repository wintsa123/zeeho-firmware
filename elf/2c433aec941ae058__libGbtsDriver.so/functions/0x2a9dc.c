// 功能：将调用转交给 CsrH4MsgSend。
// 名称：FUN_0002a9dc
// 地址：0x2a9dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a9dc(int param_1)

{
  CsrH4MsgSend(CsrH4Inst,param_1,*(undefined1 *)(param_1 + 0x14));
  return;
}
