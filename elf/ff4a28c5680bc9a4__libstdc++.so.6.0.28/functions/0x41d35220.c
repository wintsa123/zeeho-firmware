// 功能：析构 _UCvt 对象。
// 名称：~_UCvt
// 地址：0x41d35220
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~_UCvt() */

_UCvt * __thiscall
std::filesystem::path::_Cvt<wchar_t>::_S_convert(wchar_t_const*,wchar_t_const*)::_UCvt::~_UCvt
          (_UCvt *this)

{
  *(undefined ***)this = &PTR___UCvt_41d67108;
  codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)this);
  operator_delete(this,0xc);
  return this;
}
