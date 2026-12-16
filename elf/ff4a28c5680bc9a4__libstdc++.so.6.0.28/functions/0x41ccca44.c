// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41ccca44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<char>) */

string * __thiscall std::string::operator=(string *this,char *param_2,uint param_3)

{
  assign(this,param_2,param_3);
  return this;
}
