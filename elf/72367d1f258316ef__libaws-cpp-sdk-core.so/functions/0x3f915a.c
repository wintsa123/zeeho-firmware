// 功能：为 UnmanagedConnection 初始化 enable_shared_from_this 基类：定位 enable_shared_from_this<UnmanagedConnection> 并写入弱引用。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f915a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<Aws::Crt::Http::UnmanagedConnection, void>::value,
   void>::type std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::Http::UnmanagedConnection*) */

void __thiscall
std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2>::
_M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
          (__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2> *this,
          UnmanagedConnection *param_1)

{
  enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *this_00;
  enable_shared_from_this *peVar1;

  if (param_1 == (UnmanagedConnection *)0x0) {
    peVar1 = (enable_shared_from_this *)0x0;
  }
  else {
    peVar1 = (enable_shared_from_this *)(param_1 + 4);
  }
  this_00 = (enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *)
            __enable_shared_from_this_base((__shared_count *)(this + 4),peVar1);
  if (this_00 != (enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *)0x0) {
    enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::
    _M_weak_assign<Aws::Crt::Http::UnmanagedConnection>
              (this_00,param_1,(__shared_count *)(this + 4));
  }
  return;
}
