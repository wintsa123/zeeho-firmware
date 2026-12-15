// 功能：通过过程链接表转发对 android::RefBase::renameRefs 的调用。
// 名称：renameRefs
// 地址：0x2871c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::renameRefs(uint param_1,ReferenceRenamer *param_2)

{
  renameRefs(param_1,param_2);
  return;
}
