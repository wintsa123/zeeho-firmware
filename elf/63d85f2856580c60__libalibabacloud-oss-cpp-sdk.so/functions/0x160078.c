// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<unsigned_char>
// 地址：0x160078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<unsigned_char>>::destroy<unsigned_char>
               (allocator *param_1,uchar *param_2)

{
  destroy<unsigned_char>(param_1,param_2);
  return;
}
