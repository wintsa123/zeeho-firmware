// 功能：实现 _M_matches：处理相关业务逻辑；调用 _M_get_matcher、operator，返回处理结果。
// 名称：_M_matches
// 地址：0x238fa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>::_M_matches(char) const */

undefined4 __thiscall std::__detail::_State<char>::_M_matches(_State<char> *this,char param_1)

{
  function<bool(char)> *this_00;
  undefined4 uVar1;

  this_00 = (function<bool(char)> *)_M_get_matcher(this);
  uVar1 = function<bool(char)>::operator()(this_00,param_1);
  return uVar1;
}
