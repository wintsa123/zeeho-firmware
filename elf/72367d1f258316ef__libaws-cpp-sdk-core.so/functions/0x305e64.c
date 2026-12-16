// 功能：通过过程链接表转发对 Aws::Crt::basic_string_view::basic_string_view 的调用。
// 名称：basic_string_view
// 地址：0x305e64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::basic_string_view
          (basic_string_view<char,std::char_traits<char>> *this,char *param_1,uint param_2)

{
  basic_string_view(this,param_1,param_2);
  return;
}
