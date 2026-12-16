// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x21ff0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(std::__shared_count<(__gnu_cxx::_Lock_policy)2>
   const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;

  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this = this_00;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this_00);
  }
  return this;
}
