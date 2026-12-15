// 功能：调用 strlen 计算字符串长度。
// 名称：replace
// 地址：0x28975c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::replace(unsigned int, unsigned int, char const*) */

void __thiscall std::string::replace(string *this,uint param_1,uint param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_3);
  replace(this,param_1,param_2,param_3,sVar1);
  return;
}
