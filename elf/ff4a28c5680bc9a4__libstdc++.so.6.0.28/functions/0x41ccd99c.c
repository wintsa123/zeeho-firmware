// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccd99c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(__gnu_cxx::__normal_iterator<char*, std::string >,
   __gnu_cxx::__normal_iterator<char*, std::string >, __gnu_cxx::__normal_iterator<char const*,
   std::string >, __gnu_cxx::__normal_iterator<char const*, std::string >) */

void std::string::replace(string *param_1,int param_2,int param_3,char *param_4,int param_5)

{
  replace(param_1,param_2 - *(int *)param_1,param_3 - param_2,param_4,param_5 - (int)param_4);
  return;
}
