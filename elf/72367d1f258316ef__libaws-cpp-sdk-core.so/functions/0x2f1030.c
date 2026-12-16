// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultSecureRandFactory>
// 地址：0x2f1030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultSecureRandFactory>(allocator *param_1)

{
  allocator<DefaultSecureRandFactory>(param_1);
  return;
}
