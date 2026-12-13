// 功能：功能未能确认；可见对 mnt_context_get_fs、mnt_fs_get_source 的调用。
// 名称：mnt_context_get_source
// 地址：0x26b6c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_get_source(void)

{
  mnt_context_get_fs();
  mnt_fs_get_source();
  return;
}
