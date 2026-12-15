// 功能：构造 _StateSeq 对象。
// 名称：_StateSeq
// 地址：0x23244c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >::_StateSeq(std::__detail::_NFA<std::__cxx11::regex_traits<char> >&, long, long) */

_StateSeq<std::__cxx11::regex_traits<char>> * __thiscall
std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq
          (_StateSeq<std::__cxx11::regex_traits<char>> *this,_NFA *param_1,long param_2,long param_3
          )

{
  *(_NFA **)this = param_1;
  *(long *)(this + 4) = param_2;
  *(long *)(this + 8) = param_3;
  return this;
}
