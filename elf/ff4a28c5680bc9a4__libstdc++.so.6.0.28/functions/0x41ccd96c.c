// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccd96c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(__gnu_cxx::__normal_iterator<char*, std::string >,
   __gnu_cxx::__normal_iterator<char*, std::string >, std::initializer_list<char>) */

void __thiscall
std::string::replace(string *this,int param_2,int param_3,char *param_4,uint param_5)

{
  replace(this,param_2 - *(int *)this,param_3 - param_2,param_4,param_5);
  return;
}
