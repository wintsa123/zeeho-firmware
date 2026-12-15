// 功能：通过过程链接表转发对 android::String8::append 的调用。
// 名称：append
// 地址：0x1c1c8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::append(String8 *param_1)

{
  append(param_1);
  return;
}
