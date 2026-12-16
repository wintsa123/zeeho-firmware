// 功能：string：插入元素。
// 名称：insert
// 地址：0x41cccbf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::insert(__gnu_cxx::__normal_iterator<char*, std::string >,
   std::initializer_list<char>) */

void __thiscall std::string::insert(string *this,int param_2,char *param_3,uint param_4)

{
  insert(this,param_2 - *(int *)this,param_3,param_4);
  return;
}
