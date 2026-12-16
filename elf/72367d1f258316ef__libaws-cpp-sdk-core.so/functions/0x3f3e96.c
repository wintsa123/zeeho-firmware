// 功能：初始化 std::function<string_view(aws_string const*)> 的函数指针目标：将传入函数指针 move 到 _Any_data。
// 名称：_M_init_functor
// 地址：0x3f3e96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)>::_M_init_functor(std::_Any_data&, Aws::Crt::basic_string_view<char,
   std::char_traits<char> > (*&&)(aws_string const*)) */

void std::_Function_base::
     _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
     _M_init_functor(_Any_data *param_1,_func_basic_string_view_aws_string_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*&)(aws_string_const*)>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
