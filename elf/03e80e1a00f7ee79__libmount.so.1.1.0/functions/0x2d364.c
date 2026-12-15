// 功能：实现 mnt_context_next_mount：初始化、分配或创建对象并建立所需关联；调用 mnt_context_get_fstab、mnt_table_next_fs、mnt_fs_get_user_options、mnt_fs_get_target、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_next_mount
// 地址：0x2d364
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_next_mount
              (int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_30;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    return -0x16;
  }
  iVar2 = mnt_context_get_fstab(param_1,&local_30);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = mnt_table_next_fs(local_30,param_2,param_3);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = mnt_fs_get_user_options(*param_3);
  __s1 = (char *)mnt_fs_get_target(*param_3);
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002b190(param_1,"next-mount: trying %s",__s1);
  }
  iVar3 = mnt_fs_is_swaparea(*param_3);
  if ((((iVar3 != 0) ||
       (((__s1 != (char *)0x0 &&
         (((*__s1 == '/' && (__s1[1] == '\0')) || (iVar3 = strcmp(__s1,"root"), iVar3 == 0)))) ||
        ((iVar2 != 0 && (iVar2 = mnt_optstr_get_option(iVar2,"noauto",0), iVar2 == 0)))))) ||
      ((*(int *)(param_1 + 8) != 0 && (iVar2 = mnt_fs_match_fstype(*param_3), iVar2 == 0)))) ||
     ((*(int *)(param_1 + 0xc) != 0 && (iVar2 = mnt_fs_match_options(*param_3), iVar2 == 0)))) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      uVar5 = mnt_fs_get_fstype(*param_3);
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar6 = mnt_fs_get_options(*param_3);
      FUN_0002b190(param_1,
                   "next-mount: not-match [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]",
                   uVar5,uVar8,uVar6,*(undefined4 *)(param_1 + 0xc));
      return 0;
    }
    return 0;
  }
  iVar2 = mnt_context_is_fs_mounted(param_1,*param_3,local_2c);
  if (iVar2 == 0) {
    if (local_2c[0] != 0) {
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      *param_5 = 2;
      return 0;
    }
    iVar2 = FUN_00026738(param_1);
    if (iVar2 == 0) {
      mnt_context_set_source(param_1,0);
      mnt_context_set_target(param_1,0);
      mnt_context_set_fstype(param_1,0);
      FUN_000266b0(param_1);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    mnt_reset_context(param_1);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    iVar2 = mnt_context_is_fork(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00027910(param_1);
      if (iVar2 != 0) goto LAB_0002d3b4;
      iVar2 = mnt_context_is_parent(param_1);
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar3 = FUN_00027058(param_1,*param_3);
    if (iVar3 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 0;
      iVar3 = mnt_context_mount(param_1);
      *(undefined4 *)(param_1 + 8) = uVar5;
      if (param_4 != (int *)0x0) {
        *param_4 = iVar3;
      }
    }
    iVar7 = mnt_context_is_child(param_1);
    pFVar1 = stderr;
    iVar2 = 0;
    if (iVar7 != 0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_0002b190(param_1,"next-mount: child exit [rc=%d]",iVar3);
      }
      if ((DAT_00058808 & 0xfffffffd) != 0) {
        fflush(stderr);
      }
                    /* WARNING: Subroutine does not return */
      _exit(iVar3);
    }
  }
LAB_0002d3b4:
  return iVar2;
}
