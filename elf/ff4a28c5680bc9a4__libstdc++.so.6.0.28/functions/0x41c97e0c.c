// 功能：通过过程链接表转发对 std::_Sp_counted_base::_M_release 的调用。
// 名称：_M_release
// 地址：0x41c97e0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  _M_release(this);
  return;
}
