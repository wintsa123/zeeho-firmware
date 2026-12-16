// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Http::UnmanagedConnection,void>
// 地址：0x3f7a30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr<Aws::Crt::Http::UnmanagedConnection,
   void>(std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>&&) */

shared_ptr<Aws::Crt::Http::HttpClientConnection> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::
shared_ptr<Aws::Crt::Http::UnmanagedConnection,void>
          (shared_ptr<Aws::Crt::Http::HttpClientConnection> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>&>(param_1);
  __shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Http::UnmanagedConnection,void>
            ((__shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
