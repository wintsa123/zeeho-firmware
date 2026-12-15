// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2e7aa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::operator()
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this,
          aws_string *param_1)

{
  operator()(this,param_1);
  return;
}
