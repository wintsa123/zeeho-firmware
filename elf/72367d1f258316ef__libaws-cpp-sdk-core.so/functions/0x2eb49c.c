// 功能：通过过程链接表转发对 std::__shared_ptr_access::operator-> 的调用。
// 名称：operator->
// 地址：0x2eb49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr_access<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
::operator->(__shared_ptr_access<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
             *this)

{
  operator->(this);
  return;
}
