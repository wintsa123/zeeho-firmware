// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::allocator<int>const&>
// 地址：0x15d60c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

allocator * std::forward<std::allocator<int>const&>(type *param_1)

{
  allocator *paVar1;

  paVar1 = forward<std::allocator<int>const&>(param_1);
  return paVar1;
}
