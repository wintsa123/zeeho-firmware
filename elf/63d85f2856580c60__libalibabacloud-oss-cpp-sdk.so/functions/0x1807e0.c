// 功能：析构 _Sp_counted_base 对象。
// 名称：~_Sp_counted_base
// 地址：0x1807e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base() */

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  ~_Sp_counted_base(this);
  operator_delete(this);
  return this;
}
