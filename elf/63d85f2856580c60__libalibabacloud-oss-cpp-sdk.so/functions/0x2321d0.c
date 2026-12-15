// 功能：析构 _State 对象。
// 名称：~_State
// 地址：0x2321d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>::~_State() */

_State<char> * __thiscall std::__detail::_State<char>::~_State(_State<char> *this)

{
  int iVar1;
  function<bool(char)> *this_00;

  iVar1 = _M_opcode(this);
  if (iVar1 == 0xb) {
    this_00 = (function<bool(char)> *)_M_get_matcher(this);
    function<bool(char)>::~function(this_00);
  }
  return this;
}
