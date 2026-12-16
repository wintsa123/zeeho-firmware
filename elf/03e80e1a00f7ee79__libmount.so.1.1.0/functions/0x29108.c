// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_000264f4、mnt_fs_get_target，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00029108
// 地址：0x29108
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00029108(int *param_1)

{
  char cVar1;
  FILE *pFVar2;
  char *param3;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  char *local_9c;
  int local_98;
  char *local_94;
  char *local_90 [27];

  pFVar2 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x775,"mnt_context_prepare_target");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x776,"mnt_context_prepare_target");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x777,
                  "mnt_context_prepare_target");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    FUN_000264f4(param_1,"preparing target path");
    param3 = (char *)mnt_fs_get_target(param_1[4]);
  }
  else {
    param3 = (char *)mnt_fs_get_target();
  }
  if (param3 == (char *)0x0) {
    return 0;
  }
  pcVar3 = (char *)mnt_context_get_target_prefix(param_1);
  if (pcVar3 != (char *)0x0) {
    cVar1 = *param3;
    if (cVar1 == '/') {
      cVar1 = param3[1];
      param3 = param3 + 1;
    }
    if (cVar1 == '\0') {
      iVar4 = mnt_fs_set_target(param_1[4],pcVar3);
    }
    else {
      local_90[0] = (char *)0x0;
      iVar4 = asprintf(local_90,"%s/%s",pcVar3,param3);
      if (iVar4 < 1) {
        return -0xc;
      }
      iVar4 = mnt_fs_set_target(param_1[4],local_90[0]);
      free(local_90[0]);
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    param3 = (char *)mnt_fs_get_target(param_1[4]);
  }
  iVar4 = mnt_context_switch_target_ns(param_1);
  if (iVar4 == 0) {
    return -0x1391;
  }
  if ((*param_1 == 1) && ((param_1[0x12] & 0x22000U) != 0)) {
    iVar5 = param_1[4];
    local_9c = (char *)0x0;
    local_98 = 0;
    if (param3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("tgt","libmount/src/context.c",0x748,"is_mkdir_required");
    }
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fs","libmount/src/context.c",0x749,"is_mkdir_required");
    }
    iVar8 = mnt_optstr_get_option(*(undefined4 *)(iVar5 + 0x4c),"X-mount.mkdir",&local_9c,&local_98)
    ;
    if (((iVar8 == 0) ||
        (iVar5 = mnt_optstr_get_option
                           (*(undefined4 *)(iVar5 + 0x4c),"x-mount.mkdir",&local_9c,&local_98),
        iVar5 == 0)) && (iVar5 = FUN_000249a0(param3,local_90), pFVar2 = stderr, iVar5 != 0)) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_00026550("mkdir %s (%s) wanted",param3,local_9c);
      }
      pcVar3 = local_9c;
      if ((local_9c == (char *)0x0) || (local_98 == 0)) {
LAB_000292e4:
        lVar10 = 0x1ed;
      }
      else {
        local_94 = (char *)0x0;
        piVar9 = __errno_location();
        *piVar9 = 0;
        lVar10 = strtol(pcVar3,&local_94,8);
        pFVar2 = stderr;
        if ((*piVar9 != 0) || ((local_94 == (char *)0x0 || (local_94 != local_9c + local_98)))) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var6 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
            FUN_00026550("failed to parse mkdir mode \'%s\'",local_9c);
          }
          iVar5 = -0x138c;
          goto LAB_0002922a;
        }
        if (lVar10 == 0) goto LAB_000292e4;
      }
      iVar5 = mnt_context_is_restricted(param_1);
      if (iVar5 != 0) {
        iVar5 = -1;
        goto LAB_0002922a;
      }
      iVar5 = FUN_00033088(param3,lVar10);
      pFVar2 = stderr;
      if (iVar5 != 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
          FUN_00026550("mkdir %s failed: %m",param3);
        }
        goto LAB_0002922a;
      }
    }
  }
  iVar5 = mnt_context_get_cache(param_1);
  if (((iVar5 == 0) || (pcVar3 = (char *)mnt_resolve_path(param3,iVar5), pcVar3 == (char *)0x0)) ||
     (iVar5 = strcmp(pcVar3,param3), iVar5 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = mnt_fs_set_target(param_1[4],pcVar3);
  }
LAB_0002922a:
  iVar4 = mnt_context_switch_ns(param_1,iVar4);
  pFVar2 = stderr;
  if (iVar4 == 0) {
    return -0x1391;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    uVar7 = mnt_fs_get_target(param_1[4]);
    FUN_000264f4(param_1,"final target \'%s\' [rc=%d]",uVar7,iVar5);
    return iVar5;
  }
  return iVar5;
}
