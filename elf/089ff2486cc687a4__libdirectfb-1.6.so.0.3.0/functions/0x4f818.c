// 功能：将调用转交给 fusion_call_execute3。
// 名称：CoreInputDevice_Call
// 地址：0x4f818
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreInputDevice_Call(int param_1)

{
  fusion_call_execute3(*(int *)(param_1 + 0x10) + 0x130);
  return;
}
