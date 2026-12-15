// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x244a60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, long const&, false>::_Head_base(long const&) */

_Head_base<0u,long_const&,false> * __thiscall
std::_Head_base<0u,long_const&,false>::_Head_base
          (_Head_base<0u,long_const&,false> *this,long *param_1)

{
  *(long **)this = param_1;
  return this;
}
