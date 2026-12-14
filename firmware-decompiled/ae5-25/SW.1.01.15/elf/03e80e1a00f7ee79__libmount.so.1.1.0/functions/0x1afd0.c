// 功能：实现 mnt_fs_match_target：检查条件或比较数据并返回判断结果；调用 mnt_fs_streq_target、mnt_resolve_target、mnt_fs_is_kernel、mnt_fs_is_swaparea、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_match_target
// 地址：0x1afd0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_match_target(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *__s1;
  char *__s2;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = mnt_fs_streq_target();
    if (iVar1 != 0 || param_3 == 0) {
      return iVar1;
    }
    __s1 = (char *)mnt_resolve_target(param_2,param_3);
    if ((__s1 != (char *)0x0) &&
       ((iVar1 = mnt_fs_streq_target(param_1,__s1), iVar1 != 0 ||
        ((((iVar1 = mnt_fs_is_kernel(param_1), iVar1 == 0 &&
           (iVar1 = mnt_fs_is_swaparea(param_1), iVar1 == 0)) &&
          (__s2 = (char *)mnt_resolve_target(*(undefined4 *)(param_1 + 0x34),param_3),
          __s2 != (char *)0x0)) && (iVar1 = strcmp(__s1,__s2), iVar1 == 0)))))) {
      return 1;
    }
  }
  return 0;
}
