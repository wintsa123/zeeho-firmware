// 功能：功能未能确认；可见对 mnt_context_get_fs、mnt_fs_append_options 的调用。
// 名称：mnt_context_append_options
// 地址：0x26c0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_append_options(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = mnt_context_get_fs();
  mnt_fs_append_options(uVar1,param_2);
  return;
}
