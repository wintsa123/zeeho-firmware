// 功能：实现 operator<<：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、printTypeCode，返回处理结果。
// 名称：operator<<
// 地址：0x2e8d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, android::TypeCode const&) */

TextOutput * android::operator<<(TextOutput *param_1,TypeCode *param_2)

{
  printTypeCode(*(undefined4 *)param_2,0x2e661,param_1);
  return param_1;
}
