// 功能：调用 strlen 计算字符串长度。
// 名称：assign
// 地址：0x41d09e50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::assign(char const*) */

void __thiscall std::__cxx11::string::assign(string *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  _M_replace(this,0,*(uint *)(this + 4),param_1,sVar1);
  return;
}
