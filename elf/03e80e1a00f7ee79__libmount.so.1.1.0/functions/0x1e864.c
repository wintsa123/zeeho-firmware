// 功能：实现 mnt_table_find_srcpath：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_0001d888、mnt_reset_iter、mnt_table_next_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_find_srcpath
// 地址：0x1e864
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_find_srcpath(int param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  char *__s2;
  char *pcVar5;
  int *piVar6;
  longlong lVar7;
  int local_5c;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [16];

  pFVar1 = stderr;
  local_4c = 0;
  if (((param_2 == (char *)0x0 || param_1 == 0) || (*param_2 == '\0')) || (1 < param_3)) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_0001d888(param_1,"lookup SRCPATH: \'%s\'",param_2);
  }
  local_5c = 0;
  mnt_reset_iter(auStack_34,param_3);
  while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar2 == 0) {
    iVar3 = mnt_fs_streq_srcpath(local_4c,param_2);
    iVar2 = local_4c;
    if (iVar3 == 0) {
      iVar2 = mnt_fs_get_tag(local_4c,0,0);
      if (iVar2 == 0) {
        local_5c = local_5c + 1;
      }
    }
    else {
      if (*(char **)(local_4c + 0x38) == (char *)0x0) {
        return local_4c;
      }
      iVar3 = strcmp(*(char **)(local_4c + 0x38),"btrfs");
      if (iVar3 != 0) {
        return iVar2;
      }
      mnt_fs_get_target(iVar2);
      lVar7 = FUN_00031c18();
      pFVar1 = stderr;
      if (lVar7 == -1) {
        if (DAT_00058808 << 0x1a < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
          FUN_0001d8e4("not found btrfs volume setting");
          return local_4c;
        }
        return local_4c;
      }
      iVar2 = mnt_fs_get_option(local_4c,"subvolid",&local_48,&local_44);
      if (iVar2 != 0) {
        return local_4c;
      }
      iVar2 = FUN_00024964(local_48,local_44,&local_40);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (lVar7 == CONCAT44(uStack_3c,local_40)) {
          return local_4c;
        }
      }
      else if (DAT_00058808 << 0x1a < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        FUN_0001d888(param_1,"failed to parse subvolid=");
      }
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  __s2 = (char *)mnt_resolve_path(param_2);
  pFVar1 = stderr;
  if (__s2 == (char *)0x0) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_0001d888(param_1,"lookup canonical SRCPATH: \'%s\'",__s2);
  }
  iVar2 = mnt_table_get_nents(param_1);
  if (local_5c < iVar2) {
    mnt_reset_iter(auStack_34,param_3);
    while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
      iVar3 = mnt_fs_streq_srcpath(local_4c,__s2);
      if (iVar3 != 0) {
        return local_4c;
      }
    }
    if (local_5c == 0) goto LAB_0001e9ee;
LAB_0001ea9a:
    iVar3 = mnt_cache_read_tags(*(undefined4 *)(param_1 + 0x18),__s2);
    mnt_reset_iter(auStack_34,param_3);
    if (iVar3 == 0) {
      while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
        iVar3 = mnt_fs_get_tag(local_4c,&local_44,&local_40);
        if ((iVar3 == 0) &&
           (iVar3 = mnt_cache_device_has_tag(*(undefined4 *)(param_1 + 0x18),__s2,local_44,local_40)
           , iVar3 != 0)) {
          return local_4c;
        }
      }
    }
    else if (iVar3 < 0) {
      piVar6 = __errno_location();
      if (*piVar6 == 0xd) {
        while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
          iVar3 = mnt_fs_get_tag(local_4c,&local_44,&local_40);
          if (((iVar3 == 0) &&
              (pcVar5 = (char *)mnt_resolve_tag(local_44,local_40,*(undefined4 *)(param_1 + 0x18)),
              pcVar5 != (char *)0x0)) && (iVar3 = strcmp(pcVar5,__s2), iVar3 == 0)) {
            return local_4c;
          }
        }
      }
    }
  }
  else if (local_5c != 0) goto LAB_0001ea9a;
  if (iVar2 < local_5c) {
    return 0;
  }
LAB_0001e9ee:
  mnt_reset_iter(auStack_34,param_3);
  do {
    iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_4c);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = mnt_fs_is_netfs(local_4c);
  } while ((((iVar2 != 0) || (iVar2 = mnt_fs_is_pseudofs(local_4c), iVar2 != 0)) ||
           (iVar2 = mnt_fs_get_srcpath(local_4c), iVar2 == 0)) ||
          ((pcVar5 = (char *)mnt_resolve_path(iVar2,*(undefined4 *)(param_1 + 0x18)),
           pcVar5 == (char *)0x0 || (iVar2 = strcmp(pcVar5,__s2), iVar2 != 0))));
  return local_4c;
}
