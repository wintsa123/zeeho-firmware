// 功能：实现 do_narrow：处理相关业务逻辑；调用 memcpy，根据条件分支处理，返回处理结果。
// 名称：do_narrow
// 地址：0x41cb83f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_narrow(char const*, char const*, char, char*) const */

char * __thiscall
std::ctype<char>::do_narrow
          (ctype<char> *this,char *param_1,char *param_2,char param_3,char *param_4)

{
  if (param_2 != param_1) {
    memcpy(param_4,param_1,(int)param_2 - (int)param_1);
  }
  return param_2;
}
