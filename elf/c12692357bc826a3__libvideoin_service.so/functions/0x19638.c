// 功能：通过过程链接表转发对 libbinder.so::android::IInterface::asBinder 的调用。
// 名称：asBinder
// 地址：0x19638
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IInterface::asBinder(void)

{
  asBinder();
  return;
}
