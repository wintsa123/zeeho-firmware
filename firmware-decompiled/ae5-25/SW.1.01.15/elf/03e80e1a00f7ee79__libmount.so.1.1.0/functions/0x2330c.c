// 功能：实现 mnt_update_set_fs：中止执行流程或报告断言失败；调用 mnt_fs_get_srcpath、getpid、fprintf、FUN_00022b50、mnt_fs_print_debug，使用字符串 "libmount"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_update_set_fs
// 地址：0x2330c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_update_set_fs(undefined4 *param_1,uint param_2,char *param_3,int param_4)

{
  FILE *pFVar1;
  char *pcVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 uVar8;
  char *unaff_r10;
  bool bVar9;
  char *local_30;
  void *local_2c [2];

  if ((param_1 == (undefined4 *)0x0) ||
     ((((param_2 & 0x2000) != 0 &&
       ((param_4 == 0 || (iVar4 = mnt_fs_get_srcpath(param_4), iVar4 == 0)))) ||
      (pFVar1 = stderr, param_3 != (char *)0x0 && param_4 != 0)))) {
    return (char *)0xffffffea;
  }
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    unaff_r10 = "libmount";
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"resetting FS [target=%s, flags=0x%08lx]",param_3,param_2);
    pFVar1 = stderr;
    if ((param_4 != 0) && (DAT_00058808 << 0x18 < 0)) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"FS template:");
      pFVar1 = stderr;
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        mnt_fs_print_debug(param_4,stderr);
      }
    }
  }
  mnt_unref_fs(param_1[1]);
  free((void *)*param_1);
  bVar9 = (param_2 & 0x1e0000) != 0;
  param_1[5] = 0;
  if (bVar9) {
    unaff_r10 = (char *)0x1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (bVar9) {
    param_1[3] = 0;
    return unaff_r10;
  }
  param_1[3] = param_2;
  pcVar2 = (char *)FUN_00023298(param_1,0);
  pFVar1 = stderr;
  if (pcVar2 != (char *)0x0) {
    if (DAT_00058808 << 0x18 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"no writable file available [rc=%d]",pcVar2);
      return pcVar2;
    }
    return pcVar2;
  }
  if (param_3 == (char *)0x0) {
    if (param_4 != 0) {
      if (param_1[4] == 0 || (param_2 & 0x2000) != 0) {
        pcVar2 = (char *)FUN_0001ab10(param_4);
        param_1[1] = pcVar2;
        goto joined_r0x00023476;
      }
      local_30 = param_3;
      if (param_1[1] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("upd->fs == NULL","libmount/src/tab_update.c",0x130,"utab_new_entry");
      }
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022bac("prepare utab entry");
      }
      iVar4 = mnt_fs_get_user_options(param_4);
      iVar5 = mnt_fs_get_attributes(param_4);
      param_1[1] = 0;
      if (iVar4 != 0) {
        uVar6 = mnt_get_builtin_optmap(2);
        pcVar2 = (char *)mnt_optstr_get_options(iVar4,&local_30,uVar6,4);
        if (pcVar2 != (char *)0x0) goto LAB_00023650;
      }
      pFVar1 = stderr;
      if (iVar5 == 0 && local_30 == (char *)0x0) {
        if (DAT_00058808 << 0x18 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
          FUN_00022bac("utab entry unnecessary (no options)");
          return (char *)0x1;
        }
        return (char *)0x1;
      }
      iVar4 = mnt_copy_fs(0,param_4);
      param_1[1] = iVar4;
      if (iVar4 == 0) {
        pcVar2 = (char *)0xfffffff4;
        goto LAB_00023650;
      }
      pcVar2 = (char *)mnt_fs_set_options(iVar4,local_30);
      if ((pcVar2 != (char *)0x0) ||
         (pcVar2 = (char *)mnt_fs_set_attributes(param_1[1],iVar5), pFVar1 = stderr,
         pcVar2 != (char *)0x0)) goto LAB_00023650;
      pvVar7 = (void *)(param_2 & 0x20);
      if (pvVar7 == (void *)0x0) {
        local_2c[0] = pvVar7;
        if (DAT_00058808 << 0x18 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
          FUN_00022bac("setting FS root");
        }
        if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("upd->fs","libmount/src/tab_update.c",0x175,"set_fs_root");
        }
        pcVar2 = (char *)mnt_fs_get_fstype(param_4);
        if ((int)(param_2 << 0x13) < 0) {
          if (param_1[6] == 0) {
            uVar6 = mnt_new_table_from_file("/proc/self/mountinfo");
            param_1[6] = uVar6;
          }
          iVar4 = mnt_fs_get_srcpath(param_4);
          if ((iVar4 == 0) ||
             (pcVar2 = (char *)mnt_fs_set_bindsrc(param_1[1],iVar4), pcVar2 == (char *)0x0))
          goto LAB_000235a8;
LAB_00023706:
          free(local_2c[0]);
LAB_00023650:
          free(local_30);
          mnt_unref_fs(param_1[1]);
          param_1[1] = 0;
          return pcVar2;
        }
        if ((pcVar2 == (char *)0x0) ||
           ((iVar4 = strcmp(pcVar2,"btrfs"), iVar4 != 0 &&
            (iVar4 = strcmp(pcVar2,"auto"), iVar4 != 0)))) {
LAB_000235a8:
          iVar4 = param_1[6];
        }
        else {
          iVar4 = param_1[6];
          if (iVar4 == 0) {
            iVar4 = mnt_new_table_from_file("/proc/self/mountinfo");
            param_1[6] = iVar4;
          }
        }
        iVar4 = FUN_0001f01c(iVar4,param_4,param_2,local_2c);
        if (iVar4 != 0) {
          uVar6 = mnt_fs_get_srcpath();
          pcVar2 = (char *)mnt_fs_set_source(param_1[1],uVar6);
          if (pcVar2 != (char *)0x0) goto LAB_00023706;
          uVar8 = param_1[1];
          uVar6 = mnt_fs_get_fstype(iVar4);
          mnt_fs_set_fstype(uVar8,uVar6);
        }
        *(void **)(param_1[1] + 0x30) = local_2c[0];
      }
      free(local_30);
      pFVar1 = stderr;
      if (-1 < DAT_00058808 << 0x18) goto LAB_000233ae;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022bac("utab entry OK");
    }
  }
  else {
    pcVar2 = strdup(param_3);
    *param_1 = pcVar2;
joined_r0x00023476:
    if (pcVar2 == (char *)0x0) {
      return (char *)0xfffffff4;
    }
  }
  pFVar1 = stderr;
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"ready");
  }
LAB_000233ae:
  param_1[5] = 1;
  return (char *)0x0;
}
