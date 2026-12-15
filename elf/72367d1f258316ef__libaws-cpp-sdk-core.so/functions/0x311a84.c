// 功能：通过过程链接表转发对 std::__shared_ptr::get 的调用。
// 名称：get
// 地址：0x311a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2>::get
          (__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2> *this)

{
  get(this);
  return;
}
