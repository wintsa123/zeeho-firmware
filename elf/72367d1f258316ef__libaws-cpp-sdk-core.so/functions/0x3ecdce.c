// 功能：char_traits<char>::_S_assign(char*, len, ch)：执行底层字符赋值，把 len 个位置设为 ch（循环或 memset）。
// 名称：_S_assign
// 地址：0x3ecdce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_S_assign(char*, unsigned int, char) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_S_assign
               (char *param_1,uint param_2,char param_3)

{
  char local_11;
  uint local_10;
  char *local_c;

  local_11 = param_3;
  local_10 = param_2;
  local_c = param_1;
  if (param_2 == 1) {
    char_traits<char>::assign(param_1,&local_11);
  }
  else {
    char_traits<char>::assign(param_1,param_2,param_3);
  }
  return;
}
