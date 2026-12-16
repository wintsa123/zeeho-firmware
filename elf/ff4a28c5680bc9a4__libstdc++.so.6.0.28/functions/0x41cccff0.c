// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x41cccff0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<char>) */

void __thiscall std::string::operator+=(string *this,char *param_2,uint param_3)

{
  append(this,param_2,param_3);
  return;
}
