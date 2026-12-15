// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41ccbc00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string&&) */

string * __thiscall std::string::operator=(string *this,string *param_1)

{
  swap(this,param_1);
  return this;
}
