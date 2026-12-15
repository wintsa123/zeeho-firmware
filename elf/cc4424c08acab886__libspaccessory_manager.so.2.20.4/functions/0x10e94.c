// 功能：通过过程链接表转发对 android::RefBase::incStrong 的调用。
// 名称：incStrong
// 地址：0x10e94
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}
