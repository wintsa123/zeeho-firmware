// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_000264f4、FUN_00027490，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00028748
// 地址：0x28748
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00028748(int *param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  int iVar7;

  pFVar1 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x895,"mnt_context_prepare_update");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x896,"mnt_context_prepare_update");
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->action","libmount/src/context.c",0x897,"mnt_context_prepare_update");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x898,
                  "mnt_context_prepare_update");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_000264f4(param_1,"prepare update");
  }
  iVar2 = FUN_00027490(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    pcVar3 = (char *)mnt_fs_get_target(param_1[4]);
    pFVar1 = stderr;
    if (((pcVar3 != (char *)0x0 && *param_1 == 2) && (*pcVar3 == '/')) && (pcVar3[1] == '\0')) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_000264f4(param_1,"root umount: setting NOMTAB");
      }
      mnt_context_disable_mtab(param_1,1);
    }
    iVar2 = mnt_context_is_nomtab(param_1);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      iVar2 = FUN_000286d4(param_1);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_000264f4(param_1,"skip update: no writable destination");
          return 0;
        }
      }
      else {
        if ((uint)param_1[0x25] < 2) {
          iVar2 = param_1[0x17];
          if (iVar2 == 0) {
            uVar6 = FUN_000286d4(param_1);
            if ((*param_1 == 2) && (iVar2 = FUN_00024860(), pFVar1 = stderr, iVar2 != 0)) {
              if (DAT_00058808 << 0x16 < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                FUN_000264f4(param_1,"skip update: umount, no table");
                return 0;
              }
              return 0;
            }
            iVar2 = mnt_new_update();
            param_1[0x17] = iVar2;
            if (iVar2 == 0) {
              return 0xfffffff4;
            }
            iVar7 = FUN_0002865c(param_1);
            FUN_00023298(iVar2,uVar6,iVar7 == 0);
            iVar2 = param_1[0x17];
          }
          if (*param_1 == 2) {
            iVar7 = param_1[0x10];
            uVar6 = mnt_context_get_target(param_1);
            uVar4 = mnt_update_set_fs(iVar2,iVar7,uVar6,0);
          }
          else {
            uVar4 = mnt_update_set_fs(iVar2,param_1[0x10],0,param_1[4]);
          }
          return uVar4 & (int)uVar4 >> 0x1f;
        }
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_000264f4(param_1,"skip update: syscall failed [status=%d]",param_1[0x25]);
          return 0;
        }
      }
    }
    else if (DAT_00058808 << 0x16 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_000264f4(param_1,"skip update: NOMTAB flag");
      return 0;
    }
  }
  else if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_000264f4(param_1,"skip update: only MS_PROPAGATION");
    return 0;
  }
  return 0;
}
