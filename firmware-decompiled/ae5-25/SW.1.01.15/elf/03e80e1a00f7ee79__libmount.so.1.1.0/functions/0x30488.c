// 功能：实现 mnt_context_next_umount：处理相关业务逻辑；调用 mnt_context_get_mtab、mnt_reset_context、mnt_table_next_fs、mnt_fs_get_target、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_next_umount
// 地址：0x30488
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_next_umount
              (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_2c [2];

  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = mnt_context_get_mtab(param_1,local_2c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    mnt_reset_context(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = local_2c[0];
      do {
        iVar2 = mnt_table_next_fs(local_2c[0],param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = mnt_fs_get_target(*param_3);
        pFVar1 = stderr;
      } while (iVar2 == 0);
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        uVar4 = mnt_fs_get_fstype(*param_3);
        uVar7 = *(undefined4 *)(param_1 + 8);
        uVar6 = mnt_fs_get_options(*param_3);
        FUN_0002e300(param_1,
                     "next-umount: trying %s [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]"
                     ,iVar2,uVar4,uVar7,uVar6,*(undefined4 *)(param_1 + 0xc));
      }
      iVar2 = 0;
      if (((*(int *)(param_1 + 8) == 0) || (iVar3 = mnt_fs_match_fstype(*param_3), iVar3 != 0)) &&
         ((*(int *)(param_1 + 0xc) == 0 || (iVar3 = mnt_fs_match_options(*param_3), iVar3 != 0)))) {
        iVar3 = mnt_context_set_fs(param_1,*param_3);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar4 = mnt_context_umount(param_1);
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = uVar4;
          iVar2 = 0;
        }
      }
      else {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 1;
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002e300(param_1,"next-umount: not-match");
        }
      }
    }
  }
  return iVar2;
}
