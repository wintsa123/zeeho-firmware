// 功能：实现 mnt_context_next_remount：处理相关业务逻辑；调用 mnt_context_get_mtab、mnt_table_next_fs、mnt_fs_get_target、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_next_remount
// 地址：0x2d634
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_next_remount
              (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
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
    if ((iVar2 == 0) && (iVar2 = mnt_table_next_fs(local_2c[0],param_2,param_3), iVar2 == 0)) {
      uVar3 = mnt_fs_get_target(*param_3);
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"next-remount: trying %s",uVar3);
      }
      if (((*(int *)(param_1 + 8) == 0) || (iVar4 = mnt_fs_match_fstype(*param_3), iVar4 != 0)) &&
         ((*(int *)(param_1 + 0xc) == 0 || (iVar4 = mnt_fs_match_options(*param_3), iVar4 != 0)))) {
        iVar4 = FUN_00026738(param_1);
        if (iVar4 == 0) {
          mnt_context_set_source(param_1,0);
          mnt_context_set_target(param_1,0);
          mnt_context_set_fstype(param_1,0);
          FUN_000266b0(param_1);
        }
        *(undefined4 *)(param_1 + 0x1c) = 0;
        mnt_reset_context(param_1);
        *(undefined4 *)(param_1 + 0x1c) = local_2c[0];
        iVar4 = mnt_context_set_target(param_1,uVar3);
        if (iVar4 == 0) {
          uVar7 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 8) = 0;
          uVar3 = mnt_context_mount(param_1);
          *(undefined4 *)(param_1 + 8) = uVar7;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = uVar3;
            iVar2 = iVar4;
          }
        }
        else {
          iVar2 = iVar4;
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
          uVar3 = mnt_fs_get_fstype(*param_3);
          uVar6 = *(undefined4 *)(param_1 + 8);
          uVar7 = mnt_fs_get_options(*param_3);
          FUN_0002b190(param_1,
                       "next-remount: not-match [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]"
                       ,uVar3,uVar6,uVar7,*(undefined4 *)(param_1 + 0xc));
        }
      }
    }
  }
  return iVar2;
}
