// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::_Sp_counted_ptr_inplace 的调用。
// 名称：_Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>
// 地址：0x2fc490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>(void)

{
  _Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>();
  return;
}
