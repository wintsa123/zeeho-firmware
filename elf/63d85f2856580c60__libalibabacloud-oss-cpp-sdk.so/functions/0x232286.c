// 功能：构造 _State 对象。
// 名称：_State
// 地址：0x232286
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State<char>::_State(std::__detail::_State<char>&&) */

_State<char> * __thiscall std::__detail::_State<char>::_State(_State<char> *this,_State *param_1)

{
  int iVar1;
  function *pfVar2;
  type *ptVar3;
  void *pvVar4;
  function<bool(char)> *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar5;
  *(undefined4 *)(this + 8) = uVar6;
  *(undefined4 *)(this + 0xc) = uVar7;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar5;
  iVar1 = _M_opcode((_State<char> *)param_1);
  if (iVar1 == 0xb) {
    pfVar2 = (function *)_M_get_matcher((_State<char> *)param_1);
    ptVar3 = move<std::function<bool(char)>&>(pfVar2);
    pvVar4 = (void *)FUN_002337b4(this + 8);
    this_00 = operator_new(0x10,pvVar4);
    function<bool(char)>::function(this_00,(function *)ptVar3);
  }
  return this;
}
