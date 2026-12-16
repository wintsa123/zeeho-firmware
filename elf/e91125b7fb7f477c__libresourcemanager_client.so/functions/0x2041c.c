// 功能：通过过程链接表转发对 android::String8::setTo 的调用。
// 名称：setTo
// 地址：0x2041c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::setTo(char *param_1)

{
  setTo(param_1);
  return;
}
