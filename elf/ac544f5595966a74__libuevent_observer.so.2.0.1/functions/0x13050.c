// 功能：通过过程链接表转发对 android::VectorImpl::finish_vector 的调用。
// 名称：finish_vector
// 地址：0x13050
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
  finish_vector();
  return;
}
