// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x23bec4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::TEMPNAMEPLACEHOLDERVALUE(char) const */

undefined4 __thiscall std::function<bool(char)>::operator()(function<bool(char)> *this,char param_1)

{
  function<bool(char)> *pfVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  type local_15;
  function<bool(char)> *local_14;

  local_15 = (type)param_1;
  local_14 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_14;
  pcVar5 = *(code **)(local_14 + 0xc);
  pcVar3 = forward<char>(&local_15);
  uVar4 = (*pcVar5)(pfVar1,pcVar3);
  return uVar4;
}
