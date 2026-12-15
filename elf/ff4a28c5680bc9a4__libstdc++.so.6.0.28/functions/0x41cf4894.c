// 功能：实现 _M_group_float：处理相关业务逻辑；调用 __add_grouping<char>、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_group_float
// 地址：0x41cf4894
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_group_float(char
   const*, unsigned int, char, char const*, char*, char*, int&) const */

void __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_group_float
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,char *param_1,
          uint param_2,char param_3,char *param_4,char *param_5,char *param_6,int *param_7)

{
  char *pcVar1;
  size_t __n;
  int iVar2;

  if (param_4 == (char *)0x0) {
    pcVar1 = __add_grouping<char>(param_5,param_3,param_1,param_2,param_6,param_6 + *param_7);
    *param_7 = (int)pcVar1 - (int)param_5;
    return;
  }
  pcVar1 = __add_grouping<char>(param_5,param_3,param_1,param_2,param_6,param_4);
  __n = *param_7 - ((int)param_4 - (int)param_6);
  iVar2 = 0;
  if (__n != 0) {
    memcpy(pcVar1,param_4,__n);
    iVar2 = *param_7 - ((int)param_4 - (int)param_6);
  }
  *param_7 = (int)(pcVar1 + (iVar2 - (int)param_5));
  return;
}
