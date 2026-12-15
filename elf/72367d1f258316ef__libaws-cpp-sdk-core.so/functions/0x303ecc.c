// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x303ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::_S_relocate(basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
                  StlAllocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
