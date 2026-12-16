// 功能：通过过程链接表转发对 android::VectorImpl::insertAt 的调用。
// 名称：insertAt
// 地址：0x27b4c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::insertAt(void *param_1,uint param_2,uint param_3)

{
  insertAt(param_1,param_2,param_3);
  return;
}
