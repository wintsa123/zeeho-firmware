// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x3f4284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>::_M_get_pointer(std::_Any_data const&) */

undefined4
std::_Function_base::
_Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
_M_get_pointer(_Any_data *param_1)

{
  aws_string *paVar1;
  undefined4 uVar2;

  paVar1 = (aws_string *)
           __const_std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>__const_
                     ((aws_string *)param_1);
  uVar2 = __const_std____addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>_Aws__Crt__basic_string_view<char,std::char_traits<char>>__const___aws_string_const____
                    (paVar1);
  return uVar2;
}
