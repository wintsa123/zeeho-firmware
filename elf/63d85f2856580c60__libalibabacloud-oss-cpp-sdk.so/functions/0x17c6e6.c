// 功能：_Sp_counted_base：获取共享引用计数。
// 名称：_M_get_use_count
// 地址：0x17c6e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count() const */

undefined4 __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  return *(undefined4 *)(this + 4);
}
