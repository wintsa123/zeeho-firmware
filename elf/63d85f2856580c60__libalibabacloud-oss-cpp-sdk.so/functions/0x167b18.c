// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<unsigned_int>
// 地址：0x167b18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<unsigned_int>>::destroy<unsigned_int>
               (allocator *param_1,uint *param_2)

{
  destroy<unsigned_int>(param_1,param_2);
  return;
}
