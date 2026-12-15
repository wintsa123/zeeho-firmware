// 功能：string：执行赋值操作。
// 名称：operator=
// 地址：0x41cccab4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall std::string::operator=(string *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  assign(this,param_1,sVar1);
  return;
}
