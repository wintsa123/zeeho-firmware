// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<void*>
// 地址：0x16ce5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<void*>>::destroy<void*>(allocator *param_1,void **param_2)

{
  destroy<void*>(param_1,param_2);
  return;
}
