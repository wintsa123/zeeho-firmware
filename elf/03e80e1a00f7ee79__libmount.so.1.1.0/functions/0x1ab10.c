// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mnt_new_fs、strdup、free、mnt_get_builtin_optmap、mnt_optstr_get_options，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ab10
// 地址：0x1ab10
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001ab10(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_14;

  iVar1 = mnt_new_fs();
  if (iVar1 != 0) {
    pcVar2 = (char *)0x0;
    if ((*(char **)(param_1 + 0x24) == (char *)0x0) ||
       (pcVar2 = strdup(*(char **)(param_1 + 0x24)), pcVar2 != (char *)0x0)) {
      free(*(void **)(iVar1 + 0x24));
      *(char **)(iVar1 + 0x24) = pcVar2;
      pcVar2 = (char *)0x0;
      if ((*(char **)(param_1 + 0x34) == (char *)0x0) ||
         (pcVar2 = strdup(*(char **)(param_1 + 0x34)), pcVar2 != (char *)0x0)) {
        free(*(void **)(iVar1 + 0x34));
        *(char **)(iVar1 + 0x34) = pcVar2;
        pcVar2 = (char *)0x0;
        if ((*(char **)(param_1 + 0x38) == (char *)0x0) ||
           (pcVar2 = strdup(*(char **)(param_1 + 0x38)), pcVar2 != (char *)0x0)) {
          free(*(void **)(iVar1 + 0x38));
          *(char **)(iVar1 + 0x38) = pcVar2;
          iVar6 = *(int *)(param_1 + 0x40);
          if (iVar6 != 0) {
            local_14 = 0;
            uVar3 = mnt_get_builtin_optmap(1);
            mnt_optstr_get_options(iVar6,&local_14,uVar3);
            *(undefined4 *)(iVar1 + 0x40) = local_14;
          }
          iVar6 = *(int *)(param_1 + 0x4c);
          if (iVar6 != 0) {
            local_14 = 0;
            uVar3 = mnt_get_builtin_optmap(2);
            mnt_optstr_get_options(iVar6,&local_14,uVar3);
            *(undefined4 *)(iVar1 + 0x4c) = local_14;
          }
          pcVar2 = (char *)0x0;
          if ((*(char **)(param_1 + 0x48) == (char *)0x0) ||
             (pcVar2 = strdup(*(char **)(param_1 + 0x48)), pcVar2 != (char *)0x0)) {
            free(*(void **)(iVar1 + 0x48));
            *(char **)(iVar1 + 0x48) = pcVar2;
            uVar3 = mnt_fs_strdup_options(iVar1);
            uVar4 = *(undefined4 *)(param_1 + 0x58);
            uVar5 = *(undefined4 *)(param_1 + 0x74);
            *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
            *(undefined4 *)(iVar1 + 0x58) = uVar4;
            *(undefined4 *)(iVar1 + 0x74) = uVar5;
            *(undefined4 *)(iVar1 + 0x3c) = uVar3;
            return iVar1;
          }
        }
      }
    }
    mnt_free_fs(iVar1);
  }
  return 0;
}
