// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x3f020e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(std::__weak_count<(__gnu_cxx::_Lock_policy)2>
   const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__weak_count *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (*(int *)this == 0) {
    __throw_bad_weak_ptr();
  }
  else {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
  }
  return this;
}
