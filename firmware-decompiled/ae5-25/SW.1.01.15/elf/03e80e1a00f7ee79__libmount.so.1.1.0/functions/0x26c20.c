// 功能：功能未能确认；可见对 mnt_context_get_fs、mnt_fs_get_options 的调用。
// 名称：mnt_context_get_options
// 地址：0x26c20
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_get_options(void)

{
  mnt_context_get_fs();
  mnt_fs_get_options();
  return;
}
