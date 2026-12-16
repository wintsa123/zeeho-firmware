// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultCRC32CFactory>
// 地址：0x3027f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultCRC32CFactory>>::construct<DefaultCRC32CFactory>
               (allocator *param_1,DefaultCRC32CFactory *param_2)

{
  construct<DefaultCRC32CFactory>(param_1,param_2);
  return;
}
