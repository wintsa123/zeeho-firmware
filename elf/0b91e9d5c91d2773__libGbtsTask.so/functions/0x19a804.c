// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：FUN_0019a804
// 地址：0x19a804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019a804(undefined4 param_1)

{
  CsrSchedMessagePut(param_1,0x104);
  return;
}
