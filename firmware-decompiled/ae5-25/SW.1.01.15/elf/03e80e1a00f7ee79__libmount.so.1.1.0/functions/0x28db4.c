// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_000264f4、mnt_fs_get_source，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00028db4
// 地址：0x28db4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00028db4(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  int iVar4;
  char *__s1;
  int iVar5;
  undefined4 uVar6;
  __pid_t _Var7;
  undefined4 local_28;
  undefined4 uStack_24;

  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x6eb,"mnt_context_prepare_srcpath");
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x6ec,"mnt_context_prepare_srcpath");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x6ed,
                  "mnt_context_prepare_srcpath");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"preparing source path");
    iVar2 = *(int *)(param_1 + 0x10);
  }
  __s2 = (char *)mnt_fs_get_source(iVar2);
  if (__s2 == (char *)0x0) {
    iVar2 = FUN_00027490(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),&DAT_00040488);
    return iVar2;
  }
  iVar2 = mnt_fs_is_netfs(*(undefined4 *)(param_1 + 0x10));
  pFVar1 = stderr;
  if (iVar2 != 0) {
    return 0;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"srcpath \'%s\'",__s2);
  }
  iVar2 = mnt_context_switch_target_ns(param_1);
  if (iVar2 == 0) {
    return -0x1391;
  }
  iVar3 = mnt_context_get_cache(param_1);
  iVar4 = mnt_fs_get_tag(*(undefined4 *)(param_1 + 0x10),&local_28,&uStack_24);
  if (iVar4 == 0) {
    if ((iVar3 == 0) ||
       (__s1 = (char *)mnt_resolve_tag(local_28,uStack_24,iVar3), __s1 == (char *)0x0)) {
      iVar3 = -0x138a;
    }
    else {
      iVar3 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),__s1);
joined_r0x00028ef0:
      __s2 = __s1;
      if (iVar3 == 0) goto LAB_00028e4e;
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"failed to prepare srcpath [rc=%d]",iVar3);
    }
  }
  else {
    if (iVar3 != 0) {
      iVar4 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10));
      if (iVar4 == 0) {
        __s1 = (char *)mnt_resolve_path(__s2,iVar3);
        if (__s1 != (char *)0x0) {
          iVar3 = strcmp(__s1,__s2);
          __s2 = __s1;
          if (iVar3 != 0) {
            iVar3 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),__s1);
            goto joined_r0x00028ef0;
          }
        }
      }
    }
LAB_00028e4e:
    iVar4 = 0;
    iVar3 = iVar4;
    if (((*(uint *)(param_1 + 0x40) & 0x3020) == 0) &&
       (iVar5 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10)), iVar5 == 0)) {
      iVar3 = FUN_0002b090(param_1);
      if (iVar3 != -0x5f) {
        if (iVar3 == 0) {
          iVar3 = FUN_0002a0d4(param_1);
          if ((iVar3 != 0) && (iVar3 = FUN_0002a268(param_1), iVar3 != 0)) goto LAB_00028e62;
        }
        else {
          iVar3 = FUN_0002b088(param_1);
          if (iVar3 != 0) goto LAB_00028e62;
        }
        pFVar1 = stderr;
        iVar3 = iVar4;
        if (DAT_00058808 << 0x16 < 0) {
          iVar3 = 0;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          uVar6 = mnt_fs_get_source(*(undefined4 *)(param_1 + 0x10));
          FUN_000264f4(param_1,"final srcpath \'%s\'",uVar6);
        }
      }
    }
    else {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"REMOUNT/BIND/MOVE/pseudo FS source: %s",__s2);
      }
    }
  }
LAB_00028e62:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return -0x1391;
  }
  return iVar3;
}
