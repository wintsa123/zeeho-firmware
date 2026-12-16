// 功能：basic_string：设置字符串有效长度。
// 名称：_M_set_length
// 地址：0x353798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_set_length(unsigned int) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_set_length
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  int iVar1;
  char local_9;

  _M_length(this,param_1);
  iVar1 = _M_data(this);
  local_9 = '\0';
  char_traits<char>::assign((char *)(param_1 + iVar1),&local_9);
  return;
}
