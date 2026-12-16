// 功能：__shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3e692
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Transfer::PartState,
   (__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_ptr<Aws::Transfer::PartState,
   (__gnu_cxx::_Lock_policy)2> const&) */

__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::operator=
          (__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;

  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (this_00 != *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4)) {
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this_00);
    }
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4));
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4) = this_00;
  }
  return this;
}
