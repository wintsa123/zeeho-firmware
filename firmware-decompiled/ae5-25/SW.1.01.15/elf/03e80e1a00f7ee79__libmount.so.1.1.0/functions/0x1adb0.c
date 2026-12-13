// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mnt_fs_get_user_options
// 地址：0x1adb0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_user_options(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
  }
  return uVar1;
}
