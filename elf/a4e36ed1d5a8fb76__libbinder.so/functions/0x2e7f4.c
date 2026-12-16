// 功能：调用 strlen 计算字符串长度。
// 名称：operator<<
// 地址：0x2e7f4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, long long) */

TextOutput * android::operator<<(TextOutput *param_1,longlong param_2)

{
  size_t sVar1;
  char acStack_30 [36];

  sprintf(acStack_30,"%Ld",(int)param_2,(int)((ulonglong)param_2 >> 0x20));
  sVar1 = strlen(acStack_30);
  (**(code **)(*(int *)param_1 + 8))(param_1,acStack_30,sVar1);
  return param_1;
}
