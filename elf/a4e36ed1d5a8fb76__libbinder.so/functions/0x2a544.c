// 功能：调用 strlen 计算字符串长度。
// 名称：operator<<
// 地址：0x2a544
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, char const*) */

TextOutput * android::operator<<(TextOutput *param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  (**(code **)(*(int *)param_1 + 8))(param_1,param_2,sVar1);
  return param_1;
}
