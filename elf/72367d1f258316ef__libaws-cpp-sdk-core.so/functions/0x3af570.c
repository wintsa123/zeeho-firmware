// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3af570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string) const */

undefined4 __thiscall
std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>::
operator()(function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
           *this,type *param_1,type *param_2,type *param_4)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  undefined4 uVar5;
  code *pcVar6;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar6 = *(code **)(this + 0xc);
  psVar2 = forward<std::__cxx11::string_const&>(param_1);
  psVar3 = forward<std::__cxx11::string_const&>(param_2);
  psVar4 = forward<std::__cxx11::string>(param_4);
  uVar5 = (*pcVar6)(this,psVar2,psVar3,psVar4);
  return uVar5;
}
