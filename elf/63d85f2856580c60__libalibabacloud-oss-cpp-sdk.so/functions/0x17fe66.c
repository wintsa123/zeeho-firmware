// 功能：__shared_count：获取共享引用计数。
// 名称：_M_get_use_count
// 地址：0x17fe66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count() const */

undefined4 __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                      (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
  }
  return uVar1;
}
