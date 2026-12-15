// 功能：调用 strlen 计算字符串长度。
// 名称：rfind
// 地址：0x23c3b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(char const*, unsigned int) const */

void __thiscall std::__cxx11::string::rfind(string *this,char *param_1,uint param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  rfind(this,param_1,param_2,sVar1);
  return;
}
