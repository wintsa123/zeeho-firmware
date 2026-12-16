// 功能：实现 mnt_context_do_mount：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0002b190、mnt_fs_get_fs_options，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_do_mount
// 地址：0x2cd0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_do_mount(int *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  char *__s;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  int iVar7;
  int *piVar8;
  int *local_24 [2];

  pFVar2 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x413,"mnt_context_do_mount");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x414,"mnt_context_do_mount");
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x415,
                  "mnt_context_do_mount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x416,
                  "mnt_context_do_mount");
  }
  iVar7 = param_1[0x1d];
  if (-1 < iVar7 << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x417,
                  "mnt_context_do_mount");
  }
  if (-1 < iVar7 << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_mount.c",0x418,
                  "mnt_context_do_mount");
  }
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->action == MNT_ACT_MOUNT)","libmount/src/context_mount.c",0x419,
                  "mnt_context_do_mount");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    FUN_0002b190(param_1,"mount: do mount");
    iVar7 = param_1[0x1d];
  }
  if (-1 < iVar7 << 0xb) {
    iVar7 = mnt_fs_get_fs_options(param_1[4]);
    param_1[0x11] = iVar7;
  }
  iVar7 = mnt_context_switch_target_ns(param_1);
  if (iVar7 == 0) {
    return -0x1391;
  }
  __s = (char *)mnt_fs_get_fstype(param_1[4]);
  pFVar2 = stderr;
  if (__s == (char *)0x0) {
    __s = (char *)param_1[2];
    if (__s == (char *)0x0) {
      if (-1 < param_1[0x1d] << 9) goto LAB_0002ceda;
      bVar1 = false;
    }
    else {
      if ((*__s != 'n') || (__s[1] != 'o')) {
        if (-1 < param_1[0x1d] << 9) goto LAB_0002ceda;
        if (DAT_00058808 << 0x16 < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
          FUN_0002b190(param_1,"use FS pattern as FS list");
        }
        goto LAB_0002cd8a;
      }
      bVar1 = true;
      if (-1 < param_1[0x1d] << 9) {
LAB_0002ceda:
                    /* WARNING: Subroutine does not return */
        __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x394
                      ,"do_mount_by_pattern");
      }
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_0002b190(param_1,"trying to mount by FS pattern \'%s\'",__s);
    }
    iVar5 = mnt_context_switch_origin_ns(param_1);
    if (iVar5 != 0) {
      if (!bVar1) {
        __s = (char *)0x0;
      }
      iVar4 = FUN_000256e8(local_24,__s);
      iVar5 = mnt_context_switch_ns(param_1,iVar5);
      if (iVar5 != 0) {
        if (iVar4 == 0) {
          if (local_24[0] == (int *)0x0) {
            iVar4 = -0x1389;
          }
          else {
            piVar8 = local_24[0];
            if (*local_24[0] != 0) {
              while( true ) {
                iVar4 = FUN_0002b368(param_1);
                iVar5 = mnt_context_get_status(param_1);
                if (iVar5 != 0) break;
                iVar5 = mnt_context_get_syscall_errno(param_1);
                if (((iVar5 != 0x16) &&
                    (iVar5 = mnt_context_get_syscall_errno(param_1), iVar5 != 0x13)) ||
                   (piVar8 = piVar8 + 1, *piVar8 == 0)) break;
              }
            }
            FUN_00025510(local_24[0]);
          }
        }
        goto LAB_0002cd94;
      }
    }
    iVar4 = -0x1391;
  }
  else {
    pcVar3 = strchr(__s,0x2c);
    if (pcVar3 == (char *)0x0) {
      iVar4 = FUN_0002b368(param_1,0);
      goto LAB_0002cd94;
    }
LAB_0002cd8a:
    iVar4 = FUN_0002bce8(param_1,__s);
  }
LAB_0002cd94:
  iVar5 = FUN_0002b090(param_1);
  if (iVar5 != 0) {
    FUN_0002b08c(param_1);
  }
  iVar7 = mnt_context_switch_ns(param_1,iVar7);
  if (iVar7 == 0) {
    return -0x1391;
  }
  return iVar4;
}
