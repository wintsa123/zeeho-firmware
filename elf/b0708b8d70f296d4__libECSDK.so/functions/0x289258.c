// 功能：调用 strlen 计算字符串长度。
// 名称：operator+
// 地址：0x289258
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  size_t sVar1;
  string *in_r2;

  sVar1 = strlen((char *)param_2);
  param_1[0] = -0x6c;
  param_1[1] = '[';
  param_1[2] = '7';
  param_1[3] = '\0';
  string::reserve((string *)param_1,*(int *)(*(int *)in_r2 + -0xc) + sVar1);
  string::append((string *)param_1,(char *)param_2,sVar1);
  string::append((string *)param_1,in_r2);
  return param_1;
}
