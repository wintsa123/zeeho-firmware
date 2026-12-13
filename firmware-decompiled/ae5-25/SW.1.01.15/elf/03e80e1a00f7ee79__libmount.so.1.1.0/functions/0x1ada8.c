// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mnt_fs_get_vfs_options
// 地址：0x1ada8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_vfs_options(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  return uVar1;
}
