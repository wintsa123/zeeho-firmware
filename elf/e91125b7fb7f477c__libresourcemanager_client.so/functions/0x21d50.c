// 功能：析构 __shared_count 对象。
// 名称：~__shared_count
// 地址：0x21d50
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count() */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
  }
  return this;
}
