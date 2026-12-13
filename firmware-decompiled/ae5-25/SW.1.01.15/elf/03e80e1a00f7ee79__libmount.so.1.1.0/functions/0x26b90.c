// 功能：功能未能确认；可见对 mnt_context_get_fs、mnt_fs_get_target 的调用。
// 名称：mnt_context_get_target
// 地址：0x26b90
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_get_target(void)

{
  mnt_context_get_fs();
  mnt_fs_get_target();
  return;
}
