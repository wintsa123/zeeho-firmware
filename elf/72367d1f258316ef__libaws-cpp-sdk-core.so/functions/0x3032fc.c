// 功能：通过过程链接表转发对 std::__weak_ptr::_M_assign 的调用。
// 名称：_M_assign
// 地址：0x3032fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          ICredentialsProvider *param_1,__shared_count *param_2)

{
  _M_assign(this,param_1,param_2);
  return;
}
