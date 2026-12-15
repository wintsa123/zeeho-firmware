// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、mnt_fs_get_target、mnt_fs_get_source、FUN_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001f840
// 地址：0x1f840
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f840(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  char *__filename;
  int iVar4;
  char *pcVar5;
  __pid_t _Var6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  char *local_cc;
  char *local_b8;
  int local_ac;
  char *local_a8;
  char *local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  stat64 sStack_90;

  pFVar2 = stderr;
  local_a8 = (char *)0x0;
  local_a4 = (char *)0x0;
  if ((int)(DAT_00058808 << 0x19) < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    uVar9 = mnt_fs_get_target(param_2);
    uVar7 = mnt_fs_get_source(param_2);
    FUN_0001d888(param_2,"mnt_table_is_fs_mounted: target=%s, source=%s",uVar9,uVar7);
  }
  iVar3 = mnt_fs_is_swaparea(param_2);
  if ((iVar3 != 0) || (iVar3 = mnt_table_is_empty(param_1), iVar3 != 0)) {
    pFVar2 = stderr;
    if ((DAT_00058808 & 0x40) == 0) {
      return 0;
    }
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    FUN_0001d888(param_2,"- ignore (swap or no data)");
    return 0;
  }
  iVar3 = FUN_0001d9c0(param_1);
  if (iVar3 == 0) {
LAB_0001f89e:
    local_b8 = (char *)0x0;
LAB_0001f8a2:
    __filename = (char *)mnt_fs_get_source(param_2);
    if (__filename != (char *)0x0) goto LAB_0001f8b0;
LAB_0001fca6:
    __filename = (char *)0x0;
    mnt_fs_get_target(param_2);
  }
  else {
    iVar3 = mnt_fs_get_option(param_2,"bind",0,0);
    if ((iVar3 == 0) || (iVar3 = mnt_fs_get_option(param_2,"rbind",0,0), iVar3 == 0)) {
      uVar9 = 0x1000;
    }
    else {
      uVar9 = 0;
    }
    iVar3 = FUN_0001f01c(param_1,param_2,uVar9,&local_a8);
    if (iVar3 == 0) goto LAB_0001f89e;
    local_b8 = (char *)mnt_fs_get_fstype();
    __filename = (char *)mnt_fs_get_srcpath(iVar3);
    if (local_b8 == (char *)0x0) {
LAB_0001fac0:
      if (__filename != (char *)0x0) goto LAB_0001f8b0;
      goto LAB_0001f8a2;
    }
    if (((*local_b8 == 'n') && (local_b8[1] == 'f')) && (local_b8[2] == 's')) {
      local_b8 = local_a8;
      if (local_a8 != (char *)0x0) {
        __filename = (char *)FUN_00036a2c();
        free(local_a8);
        local_a8 = (char *)0x0;
        local_b8 = __filename;
      }
      goto LAB_0001fac0;
    }
    local_b8 = (char *)0x0;
    if (__filename == (char *)0x0) goto LAB_0001f8a2;
LAB_0001f8b0:
    if (((*(int *)(param_1 + 0x18) != 0) && (iVar3 = mnt_fs_is_pseudofs(param_2), iVar3 == 0)) &&
       (__filename = (char *)mnt_resolve_spec(__filename,*(undefined4 *)(param_1 + 0x18)),
       __filename == (char *)0x0)) goto LAB_0001fca6;
    if (local_a8 == (char *)0x0) {
      lVar10 = 0;
    }
    else {
      lVar10 = mnt_fs_get_devno(param_2);
      if (((lVar10 == 0) && (iVar3 = __xstat64(3,__filename,&sStack_90), iVar3 == 0)) &&
         ((sStack_90.st_mode & 0xf000) == 0x6000)) {
        lVar10 = CONCAT44(sStack_90.st_rdev._4_4_,(undefined4)sStack_90.st_rdev);
      }
    }
    local_cc = (char *)mnt_fs_get_target(param_2);
    if (local_cc != (char *)0x0) {
      mnt_reset_iter(&sStack_90,0);
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x19) < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
        FUN_0001d888(param_2,"mnt_table_is_fs_mounted: src=%s, tgt=%s, root=%s",__filename,local_cc,
                     local_a8);
      }
      iVar3 = 0;
LAB_0001f91e:
      iVar4 = mnt_table_next_fs(param_1,&sStack_90,&local_ac);
      if (iVar4 != 0) goto LAB_0001f9a6;
      iVar4 = mnt_fs_streq_srcpath(local_ac,__filename);
      if (iVar4 == 0 && lVar10 != 0) {
        lVar11 = mnt_fs_get_devno(local_ac);
        if (lVar10 != lVar11) goto LAB_0001fadc;
      }
      else if (iVar4 == 0) {
LAB_0001fadc:
        local_98 = 0;
        iVar4 = mnt_fs_get_srcpath(local_ac);
        if (((iVar4 == 0) || (pcVar5 = (char *)mnt_fs_get_srcpath(local_ac), pcVar5 == (char *)0x0))
           || (iVar4 = strncmp(pcVar5,"/dev/loop",9), iVar4 != 0)) goto LAB_0001f91e;
        iVar4 = mnt_fs_get_option(param_2,"offset",&local_a0,&uStack_9c);
        uVar9 = 0;
        if (iVar4 == 0) {
          iVar4 = FUN_00024964(local_a0,uStack_9c,&local_98);
          pFVar2 = stderr;
          uVar9 = 0x10;
          if (iVar4 != 0) {
            if ((int)(DAT_00058808 << 0x19) < 0) {
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
              FUN_0001d888(param_2,"failed to parse offset=");
            }
            goto LAB_0001f91e;
          }
        }
        pFVar2 = stderr;
        if ((int)(DAT_00058808 << 0x19) < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
          iVar4 = local_ac;
          uVar7 = mnt_fs_get_srcpath(local_ac);
          FUN_0001d888(iVar4,"checking for loop: src=%s",uVar7);
        }
        uVar7 = mnt_fs_get_srcpath(local_ac);
        iVar4 = FUN_0003bfcc(uVar7,__filename,(int)local_98,local_98._4_4_,0,uVar9);
        pFVar2 = stderr;
        if (iVar4 == 0) goto LAB_0001f91e;
        if ((int)(DAT_00058808 << 0x19) < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
          FUN_0001d888(local_ac,"used loop");
        }
      }
      if (local_a8 != (char *)0x0) {
        pcVar5 = (char *)mnt_fs_get_fstype(local_ac);
        if ((pcVar5 == (char *)0x0) ||
           ((iVar4 = strcmp(pcVar5,"cifs"), iVar4 != 0 &&
            (iVar4 = strcmp(pcVar5,"smb3"), iVar4 != 0)))) {
          pcVar5 = (char *)mnt_fs_get_root(local_ac);
          if ((pcVar5 == (char *)0x0) || (iVar4 = strcmp(pcVar5,local_a8), iVar4 != 0))
          goto LAB_0001f91e;
        }
        else {
          local_98 = local_98 & 0xffffffff00000000;
          iVar4 = __isoc99_sscanf(__filename,"%*[/]%*[^/]%*[/]%*[^/]%n",&local_98);
          if ((iVar4 == -1) || (iVar4 = (int)local_98, (int)local_98 == 0)) {
            mnt_fs_get_root(local_ac);
            goto LAB_0001f91e;
          }
          iVar8 = mnt_fs_get_root(local_ac);
          if ((iVar8 == 0) ||
             ((iVar4 = FUN_00036914(__filename + iVar4,iVar8), iVar4 == 0 &&
              (iVar4 = FUN_00036914(&DAT_00046088,iVar8), iVar4 == 0)))) goto LAB_0001f91e;
        }
      }
      if (iVar3 == 0) {
        if (param_3 != (char *)0x0) {
          cVar1 = *local_cc;
          if (cVar1 == '/') {
            local_cc = local_cc + 1;
            cVar1 = *local_cc;
          }
          if (cVar1 == '\0') {
            local_cc = param_3;
          }
          else {
            iVar3 = asprintf(&local_a4,"%s/%s",param_3,local_cc);
            if (iVar3 < 1) {
              uVar9 = 0xfffffff4;
              goto LAB_0001f9ae;
            }
            local_cc = local_a4;
          }
        }
        iVar3 = mnt_fs_streq_target(local_ac,local_cc);
        if (iVar3 != 0) goto LAB_0001f9a6;
        iVar3 = *(int *)(param_1 + 0x18);
        if ((iVar3 == 0) || (iVar3 = mnt_resolve_path(local_cc,iVar3), iVar3 == 0))
        goto LAB_0001f91e;
      }
      iVar4 = mnt_fs_streq_target(local_ac,iVar3);
      if (iVar4 == 0) goto LAB_0001f91e;
LAB_0001f9a6:
      uVar9 = 0;
      if (local_ac != 0) {
        uVar9 = 1;
      }
      goto LAB_0001f9ae;
    }
  }
  pFVar2 = stderr;
  uVar9 = 0;
  if ((DAT_00058808 & 0x40) != 0) {
    uVar9 = 0;
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    FUN_0001d888(param_2,"- ignore (no source/target)");
  }
LAB_0001f9ae:
  free(local_a8);
  free(local_a4);
  pFVar2 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","TAB");
    FUN_0001d888(param_1,"mnt_table_is_fs_mounted: %s [rc=%d]",__filename,uVar9);
  }
  free(local_b8);
  return uVar9;
}
