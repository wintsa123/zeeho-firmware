// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x2fb47c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
     ::deallocate(allocator *param_1,_Sp_counted_deleter *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
