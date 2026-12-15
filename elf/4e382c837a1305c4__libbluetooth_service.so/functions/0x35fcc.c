// 功能：通过过程链接表转发对 android::RefBase::weakref_type::attemptIncStrong 的调用。
// 名称：attemptIncStrong
// 地址：0x35fcc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::weakref_type::attemptIncStrong(void *param_1)

{
  attemptIncStrong(param_1);
  return;
}
