// 功能：构造 _State 对象。
// 名称：_State
// 地址：0x232166
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>::_State(std::__detail::_Opcode) */

_State<char> * __thiscall std::__detail::_State<char>::_State(_State<char> *this,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  function<bool(char)> *this_00;

  _State_base::_State_base((_State_base *)this,param_2);
  iVar1 = _M_opcode(this);
  if (iVar1 == 0xb) {
    pvVar2 = (void *)FUN_002337b4(this + 8);
    this_00 = operator_new(0x10,pvVar2);
    function<bool(char)>::function(this_00);
  }
  return this;
}
