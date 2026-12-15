// 功能：实现 mnt_resolve_target：解析输入并执行相应处理流程；调用 mnt_resolve_path、FUN_00019930、mnt_reset_iter、mnt_table_next_fs、FUN_000197a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mnt_resolve_target
// 地址：0x19f6c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_resolve_target(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 auStack_24 [16];

  if ((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
    pcVar1 = (char *)mnt_resolve_path(param_1,param_2);
    return pcVar1;
  }
  if ((param_1 == (char *)0x0) ||
     (pcVar1 = (char *)FUN_00019930(param_2,param_1), pcVar1 == (char *)0x0)) {
    local_28 = 0;
    mnt_reset_iter(auStack_24,1);
    do {
      iVar2 = mnt_table_next_fs(*(undefined4 *)(param_2 + 0x14),auStack_24,&local_28);
      if (iVar2 != 0) {
        pcVar1 = (char *)FUN_000197a8(param_1,param_2);
        return pcVar1;
      }
      iVar2 = mnt_fs_is_kernel(local_28);
    } while (((iVar2 == 0) || (iVar2 = mnt_fs_is_swaparea(local_28), iVar2 != 0)) ||
            (iVar2 = mnt_fs_streq_target(local_28,param_1), iVar2 == 0));
    pcVar1 = strdup(param_1);
    if (pcVar1 != (char *)0x0) {
      iVar2 = FUN_0001957c(param_2,pcVar1,pcVar1,4);
      if (iVar2 == 0) {
        return pcVar1;
      }
      free(pcVar1);
    }
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
