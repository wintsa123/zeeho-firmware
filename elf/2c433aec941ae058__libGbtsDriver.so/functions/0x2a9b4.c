// 功能：将调用转交给 CsrH4MsgSend。
// 名称：FUN_0002a9b4
// 地址：0x2a9b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002a9b4(undefined4 param_1)

{
  CsrH4MsgSend(CsrH4Inst,param_1,7);
  return;
}
