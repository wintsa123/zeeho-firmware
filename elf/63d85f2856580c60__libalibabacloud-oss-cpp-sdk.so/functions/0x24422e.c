// 功能：实现 _M_apply：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_apply
// 地址：0x24422e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false>::_M_apply(char,
   std::integral_constant<bool, true>) const */

undefined4
std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_apply
          (int param_1,byte param_2)

{
  undefined4 uVar1;

  uVar1 = bitset<256u>::operator[]((bitset<256u> *)(param_1 + 0x40),(uint)param_2);
  return uVar1;
}
