// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<long>
// 地址：0x15d0f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<long>>::destroy<long>(allocator *param_1,long *param_2)

{
  destroy<long>(param_1,param_2);
  return;
}
