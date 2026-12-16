// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<unsigned_char,unsigned_char>
// 地址：0x30aa30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char>
               (allocator *param_1,uchar *param_2,uchar *param_3)

{
  construct<unsigned_char,unsigned_char>(param_1,param_2,param_3);
  return;
}
