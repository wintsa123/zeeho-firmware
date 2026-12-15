// 功能：实现 mnt_fs_streq_srcpath：处理相关业务逻辑；调用 mnt_fs_get_srcpath、mnt_fs_is_pseudofs、FUN_00036914、strcmp，根据条件分支处理，返回处理结果。
// 名称：mnt_fs_streq_srcpath
// 地址：0x1a894
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_streq_srcpath(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  if (param_1 == 0) {
    return 0;
  }
  __s1 = (char *)mnt_fs_get_srcpath();
  iVar1 = mnt_fs_is_pseudofs(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00036914(__s1,param_2,extraout_r2,param_4);
    return uVar2;
  }
  if ((param_2 == (char *)0x0 && __s1 == (char *)0x0) ||
     ((__s1 != (char *)0x0 && param_2 != (char *)0x0 && (iVar1 = strcmp(__s1,param_2), iVar1 == 0)))
     ) {
    return 1;
  }
  return 0;
}
