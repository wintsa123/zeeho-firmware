// 功能：实现 mnt_context_is_fs_mounted：检查条件或比较数据并返回判断结果；调用 mnt_context_switch_target_ns、mnt_context_get_mtab、mnt_fs_streq_target、strncmp、mnt_unref_table，使用字符串 "/proc"，根据条件分支处理，读写参数对象字段。
// 名称：mnt_context_is_fs_mounted
// 地址：0x29fc0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_is_fs_mounted(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24 [2];

  if (param_1 == 0 || (param_2 == 0 || param_3 == (undefined4 *)0x0)) {
    return -0x16;
  }
  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar2 = mnt_context_get_mtab(param_1,local_24);
    if (iVar2 == -2) {
      iVar1 = mnt_fs_streq_target(param_2,"/proc");
      if (iVar1 == 0) {
        return -2;
      }
      if ((*(char **)(param_1 + 0x60) != (char *)0x0) &&
         (iVar1 = strncmp(*(char **)(param_1 + 0x60),"/proc/",6), iVar1 != 0)) {
        return -2;
      }
      if (iVar4 == 0) {
        mnt_unref_table(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *param_3 = 0;
      return 0;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = mnt_context_get_target_prefix(param_1);
    uVar3 = FUN_0001f840(local_24[0],param_2,uVar3);
    *param_3 = uVar3;
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return -0x1391;
}
