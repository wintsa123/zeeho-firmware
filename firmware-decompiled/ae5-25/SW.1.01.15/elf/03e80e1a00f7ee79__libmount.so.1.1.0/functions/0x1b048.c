// 功能：功能未能确认；可见对 mnt_fs_streq_srcpath、strcmp 的调用。
// 名称：mnt_fs_match_source
// 地址：0x1b048
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_fs_match_source(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 local_20;
  undefined4 auStack_1c [2];

  if (param_1 == 0) {
    return false;
  }
  iVar1 = mnt_fs_streq_srcpath();
  if (iVar1 == 1) {
    return true;
  }
  if ((param_2 != (char *)0x0) && (*(char **)(param_1 + 0x24) != (char *)0x0)) {
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (iVar1 = strcmp(param_2,*(char **)(param_1 + 0x24)), iVar1 == 0)) {
      return true;
    }
    if (((param_3 != 0) && ((*(uint *)(param_1 + 0x74) & 6) == 0)) &&
       (__s2 = (char *)mnt_resolve_spec(param_2,param_3), __s2 != (char *)0x0)) {
      iVar1 = mnt_fs_get_srcpath(param_1);
      if (iVar1 != 0) {
        iVar2 = mnt_fs_streq_srcpath(param_1,__s2);
        if (iVar2 != 0) {
          return true;
        }
        pcVar3 = (char *)mnt_resolve_path(iVar1,param_3);
        if (pcVar3 != (char *)0x0) {
          iVar1 = strcmp(__s2,pcVar3);
          return iVar1 == 0;
        }
      }
      iVar1 = mnt_fs_get_tag(param_1,&local_20,auStack_1c);
      if (iVar1 == 0) {
        iVar1 = mnt_cache_read_tags(param_3,__s2);
        if (-1 < iVar1) {
          iVar1 = mnt_cache_device_has_tag(param_3,__s2,local_20,auStack_1c[0]);
          return iVar1 != 0;
        }
        piVar4 = __errno_location();
        if ((*piVar4 == 0xd) &&
           (pcVar3 = (char *)mnt_resolve_tag(local_20,auStack_1c[0],param_3), pcVar3 != (char *)0x0)
           ) {
          iVar1 = strcmp(pcVar3,__s2);
          return iVar1 == 0;
        }
      }
    }
  }
  return false;
}
