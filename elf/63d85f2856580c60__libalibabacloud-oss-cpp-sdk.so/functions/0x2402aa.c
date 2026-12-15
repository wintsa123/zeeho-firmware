// 功能：_AnyMatcher：执行函数调用运算。
// 名称：operator()
// 地址：0x2402aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, true, true,
   false>::TEMPNAMEPLACEHOLDERVALUE(char) const */

undefined4 __thiscall
std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,true,true,false>::operator()
          (_AnyMatcher<std::__cxx11::regex_traits<char>,true,true,false> *this,char param_1)

{
  undefined4 uVar1;

  uVar1 = _M_apply(this,param_1);
  return uVar1;
}
