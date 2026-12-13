// 功能：功能未能确认；可见对 mnt_fs_get_target 的调用。
// 名称：mnt_fs_streq_target
// 地址：0x1a7b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_fs_streq_target(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return false;
  }
  uVar1 = mnt_fs_get_target();
  iVar2 = FUN_00036914(uVar1,param_2);
  return iVar2 != 0;
}
