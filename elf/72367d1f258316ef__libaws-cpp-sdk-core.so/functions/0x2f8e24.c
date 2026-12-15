// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<unsigned_char,unsigned_char_const&>
// 地址：0x2f8e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
     construct<unsigned_char,unsigned_char_const&>
               (StlAllocator *param_1,uchar *param_2,uchar *param_3)

{
  construct<unsigned_char,unsigned_char_const&>(param_1,param_2,param_3);
  return;
}
