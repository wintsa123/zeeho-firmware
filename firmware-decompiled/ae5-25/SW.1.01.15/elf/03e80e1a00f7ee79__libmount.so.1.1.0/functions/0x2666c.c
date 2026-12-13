// 功能：功能未能确认；可见对 mnt_fs_streq_target、mnt_fs_streq_srcpath 的调用。
// 名称：FUN_0002666c
// 地址：0x2666c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0002666c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = mnt_fs_streq_target();
  if (iVar1 == 0) {
    iVar1 = mnt_fs_streq_srcpath(param_1,param_2);
    return iVar1 == 0;
  }
  return false;
}
