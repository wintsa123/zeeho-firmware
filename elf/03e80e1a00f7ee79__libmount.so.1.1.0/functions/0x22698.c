// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_000205b0、mnt_table_parse_file，使用字符串 "tb"，并访问全局量 LAB_000226ce，根据条件分支处理。
// 名称：FUN_00022698
// 地址：0x22698
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00022698(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *__s2;
  int iVar9;
  char *__s1;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *local_74;
  uint local_5c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  pFVar2 = stderr;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab_parse.c",0x4d0,"__mnt_table_parse_mtab");
  }
  if (param_2 == (char *)0x0) {
LAB_000226ce:
    uVar1 = DAT_00058808;
    *param_1 = 2;
    pFVar2 = stderr;
    if ((int)(uVar1 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #1 read mountinfo");
    }
    iVar3 = mnt_table_parse_file(param_1,"/proc/self/mountinfo");
    if (iVar3 != 0) {
      if (param_2 == (char *)0x0) {
        *param_1 = 1;
        iVar3 = mnt_table_parse_file(param_1,"/proc/mounts");
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"%s requested as mtab",param_2);
    }
    iVar3 = strcmp(param_2,"/proc/self/mountinfo");
    if (iVar3 == 0) goto LAB_000226ce;
    *param_1 = 0;
    iVar3 = mnt_table_parse_file(param_1,param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = FUN_0001d9c0(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0;
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_000205b0(param_1,"mtab parse: #2 read utab");
  }
  iVar3 = mnt_table_get_nents(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = FUN_00025b84();
    if (iVar3 == 0) {
      return 0;
    }
    iVar5 = FUN_00024860();
    if (iVar5 != 0) {
      return 0;
    }
    local_74 = (undefined4 *)mnt_new_table();
    if (local_74 == (undefined4 *)0x0) {
      return -0xc;
    }
    uVar12 = param_1[9];
    uVar11 = param_1[8];
    *local_74 = 3;
    FUN_00022578(local_74,uVar11,uVar12);
    iVar3 = mnt_table_parse_file(local_74,iVar3);
    pFVar2 = stderr;
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #3 merge utab");
    }
    if (iVar3 != 0) goto LAB_00022984;
    local_5c = 1;
  }
  else {
    local_5c = DAT_00058808 & 0x20;
    local_74 = param_3;
    if (local_5c != 0) {
      local_5c = 0;
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #3 merge utab");
    }
  }
  mnt_reset_iter(auStack_40,1);
  while (iVar5 = mnt_table_next_fs(local_74,auStack_40,&local_48), iVar3 = local_48, pFVar2 = stderr
        , iVar5 == 0) {
    if (local_48 != 0) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        FUN_000205b0(param_1,"merging user fs");
      }
      iVar5 = mnt_fs_get_srcpath(iVar3);
      iVar6 = mnt_fs_get_target(iVar3);
      iVar7 = mnt_fs_get_user_options(iVar3);
      iVar8 = mnt_fs_get_attributes(iVar3);
      __s2 = (char *)mnt_fs_get_root(iVar3);
      if ((__s2 != (char *)0x0 && (iVar5 != 0 && iVar6 != 0)) && (iVar7 != 0 || iVar8 != 0)) {
        mnt_reset_iter(auStack_34,1);
        do {
          iVar9 = mnt_table_next_fs(param_1,auStack_34,&local_44);
          if (iVar9 != 0) break;
          __s1 = (char *)mnt_fs_get_root(local_44);
          iVar9 = local_44;
        } while ((((((uint)(__s1 != (char *)0x0) & (*(uint *)(local_44 + 0x74) ^ 0x20) >> 5) == 0)
                  || (iVar10 = strcmp(__s1,__s2), iVar10 != 0)) ||
                 (iVar9 = mnt_fs_streq_target(iVar9,iVar6), iVar9 == 0)) ||
                (iVar9 = mnt_fs_streq_srcpath(local_44,iVar5), iVar9 == 0));
        pFVar2 = stderr;
        if (local_44 != 0) {
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
            FUN_000205b0(param_1,"found fs -- appending user optstr");
          }
          mnt_fs_append_options(local_44,iVar7);
          mnt_fs_append_attributes(local_44,iVar8);
          iVar5 = local_44;
          uVar11 = mnt_fs_get_bindsrc(iVar3);
          mnt_fs_set_bindsrc(iVar5,uVar11);
          uVar1 = DAT_00058808;
          *(uint *)(local_44 + 0x74) = *(uint *)(local_44 + 0x74) | 0x20;
          pFVar2 = stderr;
          if ((int)(uVar1 << 0x1a) < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
            FUN_000205b0(param_1,"found fs:");
            pFVar2 = stderr;
            if ((int)(DAT_00058808 << 0x1a) < 0) {
              _Var4 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
              mnt_fs_print_debug(local_44,stderr);
            }
          }
        }
      }
    }
  }
  if (local_5c == 0) {
    return 0;
  }
LAB_00022984:
  mnt_unref_table(local_74);
  return 0;
}
