// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Utils::Logging::DefaultLogSystem>
// 地址：0x2f289c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Utils::Logging::DefaultLogSystem>(allocator *param_1)

{
  allocator<Aws::Utils::Logging::DefaultLogSystem>(param_1);
  return;
}
