// 功能：调用 strlen 计算字符串长度。
// 名称：assign
// 地址：0x41ccca98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(char const*) */

void __thiscall std::string::assign(string *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  assign(this,param_1,sVar1);
  return;
}
