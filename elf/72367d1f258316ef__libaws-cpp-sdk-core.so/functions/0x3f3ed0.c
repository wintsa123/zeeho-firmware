// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3f3ed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<Aws::Crt::basic_string_view<char, std::char_traits<char> > (aws_string*),
   Aws::Crt::basic_string_view<char, std::char_traits<char> > (*)(aws_string
   const*)>::_M_invoke(std::_Any_data const&, aws_string*&&) */

_Function_handler<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*),Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
* __thiscall
std::
_Function_handler<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*),Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
::_M_invoke(_Function_handler<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*),Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
            *this,_Any_data *param_1,aws_string **param_2)

{
  undefined4 *puVar1;
  aws_string **ppaVar2;
  code *pcVar3;

  puVar1 = (undefined4 *)
           _Function_base::
           _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
           ::_M_get_pointer(param_1);
  pcVar3 = (code *)*puVar1;
  ppaVar2 = forward<aws_string*>((type *)param_2);
  (*pcVar3)(this,*ppaVar2);
  return this;
}
