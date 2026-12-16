// 功能：通过过程链接表转发对 std::__weak_ptr::use_count 的调用。
// 名称：use_count
// 地址：0x2fa0c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::use_count
          (__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this)

{
  use_count(this);
  return;
}
