// 功能：实现 do_out：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：do_out
// 地址：0x41ca7b50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char, char, __mbstate_t>::do_out(__mbstate_t&, char const*, char const*, char
   const*&, char*, char*, char*&) const */

undefined4 __thiscall
std::codecvt<char,char,__mbstate_t>::do_out
          (codecvt<char,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,char *param_5,char *param_6,char **param_7)

{
  *param_4 = param_2;
  *param_7 = param_5;
  return 3;
}
