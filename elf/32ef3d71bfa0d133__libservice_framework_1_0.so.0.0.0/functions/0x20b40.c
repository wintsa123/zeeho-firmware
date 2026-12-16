// 功能：通过过程链接表转发对 android::RefBase::incStrong 的调用。
// 名称：incStrong
// 地址：0x20b40
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}
