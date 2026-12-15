// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：(**&std::_Any_data::_M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(**)(aws_string_const*)>())
// 地址：0x3f42a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (**&std::_Any_data::_M_access<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (**)(aws_string const*)>())(aws_string const*) */

undefined4
____std___Any_data___M_access<Aws::Crt::basic_string_view<char,std::char_traits<char>>(**)(aws_string_const*)>___
          (aws_string *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access((_Any_data *)param_1);
  return uVar1;
}
