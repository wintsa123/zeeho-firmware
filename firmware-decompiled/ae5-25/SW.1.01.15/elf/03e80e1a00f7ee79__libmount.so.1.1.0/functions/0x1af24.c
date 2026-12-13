// 功能：功能未能确认；可见对 mnt_optstr_get_option 的调用。
// 名称：mnt_fs_get_option
// 地址：0x1af24
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_get_option(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return -0x16;
  }
  uVar2 = param_4;
  if (*(int *)(param_1 + 0x48) != 0) {
    cVar1 = mnt_optstr_get_option();
    if (cVar1 != 1) {
      return (int)cVar1;
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    cVar1 = mnt_optstr_get_option(*(int *)(param_1 + 0x40),param_2,param_3,param_4,uVar2);
    if (cVar1 != 1) {
      return (int)cVar1;
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 1;
  }
  cVar1 = mnt_optstr_get_option(*(int *)(param_1 + 0x4c),param_2,param_3,param_4,uVar2);
  return (int)cVar1;
}
