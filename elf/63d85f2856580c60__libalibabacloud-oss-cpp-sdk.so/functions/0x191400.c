// 功能：char_traits：取得内容长度。
// 名称：length
// 地址：0x191400
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::length(char const*) */

size_t std::char_traits<char>::length(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  return sVar1;
}
