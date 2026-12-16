// 功能：给 weak_ptr<HttpClientConnection> 赋观察目标：内部强计数为 0 时写入裸指针与弱计数对象。
// 名称：_M_assign
// 地址：0x3f96a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,
   (__gnu_cxx::_Lock_policy)2>::_M_assign(Aws::Crt::Http::HttpClientConnection*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) */

void __thiscall
std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *this,
          HttpClientConnection *param_1,__shared_count *param_2)

{
  int iVar1;

  iVar1 = use_count(this);
  if (iVar1 == 0) {
    *(HttpClientConnection **)this = param_1;
    __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
              ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),param_2);
  }
  return;
}
