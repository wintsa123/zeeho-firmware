// 功能：通过过程链接表转发对 android::String8::appendFormat 的调用。
// 名称：appendFormat
// 地址：0x176e4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::appendFormat(char *param_1,...)

{
  appendFormat(param_1);
  return;
}
