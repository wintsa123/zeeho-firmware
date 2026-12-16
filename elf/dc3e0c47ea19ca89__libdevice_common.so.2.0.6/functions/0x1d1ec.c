// 功能：通过过程链接表转发对 libutils.so::android::RefBase::weakref_type::decWeak 的调用。
// 名称：decWeak
// 地址：0x1d1ec
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::weakref_type::decWeak(void *param_1)

{
  decWeak(param_1);
  return;
}
