// 功能：实现 _M_group_int：处理相关业务逻辑；调用 __add_grouping<char>，读写参数对象字段，返回处理结果。
// 名称：_M_group_int
// 地址：0x41cf48f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_group_int(char
   const*, unsigned int, char, std::ios_base&, char*, char*, int&) const */

void __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_group_int
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,char *param_1,
          uint param_2,char param_3,ios_base *param_4,char *param_5,char *param_6,int *param_7)

{
  char *pcVar1;

  pcVar1 = __add_grouping<char>(param_5,param_3,param_1,param_2,param_6,param_6 + *param_7);
  *param_7 = (int)pcVar1 - (int)param_5;
  return;
}
