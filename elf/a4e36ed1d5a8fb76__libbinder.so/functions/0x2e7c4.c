// 功能：调用 strlen 计算字符串长度。
// 名称：operator<<
// 地址：0x2e7c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, unsigned long) */

TextOutput * android::operator<<(TextOutput *param_1,ulong param_2)

{
  size_t sVar1;
  char acStack_20 [20];

  sprintf(acStack_20,"%lu",param_2);
  sVar1 = strlen(acStack_20);
  (**(code **)(*(int *)param_1 + 8))(param_1,acStack_20,sVar1);
  return param_1;
}
