// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x41d0a804
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_of(char, unsigned int) const */

void std::__cxx11::string::find_first_of(char param_1,uint param_2)

{
  uint in_r2;

  find((string *)(int)param_1,(char)param_2,in_r2);
  return;
}
