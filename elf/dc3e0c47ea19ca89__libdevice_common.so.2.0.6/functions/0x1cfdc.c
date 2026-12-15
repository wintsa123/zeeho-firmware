// 功能：通过过程链接表转发对 libutils.so::android::VectorImpl::add 的调用。
// 名称：add
// 地址：0x1cfdc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::add(void *param_1)

{
  add(param_1);
  return;
}
