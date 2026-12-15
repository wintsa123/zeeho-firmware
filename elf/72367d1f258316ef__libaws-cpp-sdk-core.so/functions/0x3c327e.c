// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x3c327e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_clone(std::_Any_data&, std::_Any_data const&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
     ::_M_clone(_Any_data *param_1,undefined4 param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  bVar1 = __const_std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>__const_
                    (param_2);
  uVar4 = *(undefined4 *)(uint)bVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = uVar4;
  return;
}
