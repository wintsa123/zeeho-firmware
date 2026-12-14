// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00022b50、FUN_00025d44、fdopen，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00022d44
// 地址：0x22d44
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00022d44(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint __fd;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  __pid_t _Var6;
  int *piVar7;
  uint local_c4;
  char *local_a4;
  int local_a0;
  undefined1 auStack_9c [12];
  stat64 sStack_90;

  pFVar3 = stderr;
  local_a4 = (char *)0x0;
  if ((param_2 == 0) || (iVar2 = *(int *)(param_1 + 8), iVar2 == 0)) {
    local_c4 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x18 < 0) {
      _Var6 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: updating",*(undefined4 *)(param_1 + 8));
      iVar2 = *(int *)(param_1 + 8);
    }
    __fd = FUN_00025d44(iVar2,&local_a4);
    local_c4 = __fd;
    if (-1 < (int)__fd) {
      pFVar3 = fdopen(__fd,"we");
      if (pFVar3 == (FILE *)0x0) {
        piVar7 = __errno_location();
        local_c4 = -*piVar7;
        close(__fd);
      }
      else {
        mnt_reset_iter(auStack_9c,0);
        if ((*(int *)(param_2 + 0xc) != 0) &&
           (iVar2 = mnt_table_get_intro_comment(param_2), iVar2 != 0)) {
          pcVar5 = (char *)mnt_table_get_intro_comment(param_2);
          fputs(pcVar5,pFVar3);
        }
LAB_00022dbe:
        do {
          iVar4 = mnt_table_next_fs(param_2,auStack_9c,&local_a0);
          iVar2 = local_a0;
          if (iVar4 != 0) {
            if ((*(int *)(param_2 + 0xc) != 0) &&
               (iVar2 = mnt_table_get_trailing_comment(param_2), iVar2 != 0)) {
              pcVar5 = (char *)mnt_table_get_trailing_comment(param_2);
              fputs(pcVar5,pFVar3);
            }
            iVar2 = fflush(pFVar3);
            if (iVar2 != 0) {
              piVar7 = __errno_location();
              pFVar1 = stderr;
              local_c4 = -*piVar7;
              if (DAT_00058808 << 0x18 < 0) {
                _Var6 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
                FUN_00022b50(param_1,"%s: fflush failed: %m",local_a4);
              }
              goto LAB_00022e44;
            }
            iVar2 = fchmod(__fd,0x1a4);
            if (iVar2 == 0) {
LAB_00023012:
              iVar2 = __xstat64(3,*(char **)(param_1 + 8),&sStack_90);
              if ((iVar2 == 0) &&
                 (iVar2 = fchown(__fd,sStack_90.st_uid,sStack_90.st_gid), iVar2 != 0)) {
                piVar7 = __errno_location();
                iVar2 = *piVar7;
                goto LAB_000230ba;
              }
              fclose(pFVar3);
            }
            else {
              piVar7 = __errno_location();
              iVar2 = *piVar7;
              if (iVar2 == 0) goto LAB_00023012;
LAB_000230ba:
              local_c4 = -iVar2;
              fclose(pFVar3);
              if (local_c4 != 0) goto LAB_00022e62;
            }
            local_c4 = rename(local_a4,*(char **)(param_1 + 8));
            if (local_c4 != 0) {
              piVar7 = __errno_location();
              local_c4 = -*piVar7;
            }
            goto LAB_00022e62;
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            if (local_a0 == 0) {
              local_c4 = 0xffffffea;
              break;
            }
            mnt_fs_get_source(local_a0);
            pcVar5 = (char *)FUN_0003366c();
            if (pcVar5 == (char *)0x0) {
LAB_00022e02:
              mnt_fs_get_target(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"TARGET=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_root(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"ROOT=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_bindsrc(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"BINDSRC=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_attributes(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"ATTRS=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_user_options(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"OPTS=%s",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              local_c4 = fprintf(pFVar3,"\n");
            }
            else {
              local_c4 = fprintf(pFVar3,"SRC=%s ",pcVar5);
              free(pcVar5);
              if (-1 < (int)local_c4) goto LAB_00022e02;
            }
LAB_00022e2c:
            local_c4 = local_c4 & (int)local_c4 >> 0x1f;
            if (local_c4 != 0) break;
            goto LAB_00022dbe;
          }
          local_c4 = FUN_00022be4(pFVar3,local_a0);
        } while (local_c4 == 0);
        pFVar1 = stderr;
        if (DAT_00058808 << 0x18 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
          FUN_00022b50(param_1,"%s: write entry failed: %m",local_a4);
        }
LAB_00022e44:
        fclose(pFVar3);
      }
LAB_00022e62:
      unlink(local_a4);
      free(local_a4);
      pFVar3 = stderr;
      if (DAT_00058808 << 0x18 < 0) {
        _Var6 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: done [rc=%d]",*(undefined4 *)(param_1 + 8),local_c4);
      }
    }
  }
  return local_c4;
}
