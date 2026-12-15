// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x3f42be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>::_M_clone(std::_Any_data&, std::_Any_data const&,
   std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
     _M_clone(_Any_data *param_1,aws_string *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)
           __const_std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>__const_
                     (param_2);
  uVar3 = *puVar1;
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar1 = operator_new(4,pvVar2);
  *puVar1 = uVar3;
  return;
}
