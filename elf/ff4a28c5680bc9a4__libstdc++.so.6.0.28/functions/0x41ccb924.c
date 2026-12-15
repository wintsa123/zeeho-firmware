// 功能：string：访问内部数据指针。
// 名称：_M_data
// 地址：0x41ccb924
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_data(char*) */

char * __thiscall std::string::_M_data(string *this,char *param_1)

{
  *(char **)this = param_1;
  return param_1;
}
