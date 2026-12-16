// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f3fa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (aws_string*)>::TEMPNAMEPLACEHOLDERVALUE(aws_string*) const */

function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> * __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::operator()
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this,
          aws_string *param_1)

{
  aws_string *paVar1;
  int iVar2;
  aws_string **ppaVar3;
  code *pcVar4;
  type local_1c [4];
  aws_string *local_18;
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)param_1);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  paVar1 = local_18;
  pcVar4 = *(code **)(local_18 + 0xc);
  ppaVar3 = forward<aws_string*>(local_1c);
  (*pcVar4)(local_14,paVar1,ppaVar3);
  return local_14;
}
