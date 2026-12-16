// 功能：将调用转交给 ecQueue_flush_complete。
// 名称：ecQueue_flush
// 地址：0x170324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_flush(undefined4 param_1)

{
  ecQueue_flush_complete(param_1,0);
  return;
}
