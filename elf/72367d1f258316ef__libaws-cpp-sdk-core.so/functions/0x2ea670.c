// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_S_move 的调用。
// 名称：_S_move
// 地址：0x2ea670
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_S_move
               (char *param_1,char *param_2,uint param_3)

{
  _S_move(param_1,param_2,param_3);
  return;
}
