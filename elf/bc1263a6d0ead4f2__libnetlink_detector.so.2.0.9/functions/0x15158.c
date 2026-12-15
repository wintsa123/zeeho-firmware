// 功能：通过过程链接表转发对 android::VectorImpl::add 的调用。
// 名称：add
// 地址：0x15158
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::add(void *param_1)

{
  add(param_1);
  return;
}
