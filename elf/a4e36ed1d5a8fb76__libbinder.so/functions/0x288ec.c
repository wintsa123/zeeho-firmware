// 功能：通过过程链接表转发对 android::report_sysprop_change 的调用。
// 名称：report_sysprop_change
// 地址：0x288ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::report_sysprop_change(void)

{
  report_sysprop_change();
  return;
}
