// 功能：实现 mnt_fs_strdup_options：处理相关业务逻辑；调用 __errno_location、strdup、LZCOUNT、strcmp、strlen，使用字符串 "%s,%s"，并访问全局量 LAB_0001aa4e，根据条件分支处理。
// 名称：mnt_fs_strdup_options
// 地址：0x1a978
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * mnt_fs_strdup_options(int param_1)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  char cVar10;
  char *__s2;
  char cVar11;
  char *local_24;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  piVar1 = __errno_location();
  pcVar9 = *(char **)(param_1 + 0x3c);
  *piVar1 = 0;
  if (pcVar9 != (char *)0x0) {
    pcVar9 = strdup(pcVar9);
    return pcVar9;
  }
  pcVar9 = *(char **)(param_1 + 0x40);
  __s2 = *(char **)(param_1 + 0x48);
  local_24 = (char *)0x0;
  if (pcVar9 == (char *)0x0 && __s2 == (char *)0x0) goto LAB_0001aa4e;
  if ((uint)(LZCOUNT(__s2) | LZCOUNT(pcVar9)) >> 5 == 0) {
    iVar2 = strcmp(pcVar9,__s2);
    if (iVar2 == 0) {
      local_24 = strdup(pcVar9);
      goto LAB_0001aa6c;
    }
    sVar3 = strlen(pcVar9);
    sVar4 = strlen(__s2);
    pcVar5 = malloc(sVar3 + sVar4 + 5);
    if (pcVar5 != (char *)0x0) {
      local_24 = pcVar5 + 3;
      snprintf(local_24,sVar3 + sVar4 + 2,"%s,%s",pcVar9,__s2);
      iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040514);
      iVar6 = mnt_optstr_remove_option(&local_24,&DAT_00040514);
      cVar10 = iVar6 == 0;
      if (iVar2 == 0) {
        cVar10 = cVar10 + '\x01';
      }
      if (cVar10 == '\x02') {
        if (*local_24 == '\0') {
LAB_0001aaca:
          puVar7 = &DAT_00040514;
        }
        else {
LAB_0001aa3a:
          puVar7 = &DAT_0004051c;
        }
      }
      else {
        iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040518);
        cVar11 = iVar2 == 0;
        if (((char)(cVar10 + cVar11) != '\x02') &&
           (iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040518), iVar2 == 0)) {
          cVar11 = cVar11 + '\x01';
        }
        if (*local_24 == '\0') {
          if (cVar11 == '\0') goto LAB_0001aaca;
          puVar7 = &DAT_00040518;
        }
        else {
          if (cVar11 == '\0') goto LAB_0001aa3a;
          puVar7 = &DAT_00040520;
        }
      }
      uVar8 = *puVar7;
      *(short *)pcVar5 = (short)uVar8;
      pcVar5[2] = (char)((uint)uVar8 >> 0x10);
      local_24 = pcVar5;
      goto LAB_0001aa4e;
    }
  }
  else {
    if (__s2 != (char *)0x0) {
      pcVar9 = __s2;
    }
    local_24 = strdup(pcVar9);
LAB_0001aa6c:
    if (local_24 != (char *)0x0) goto LAB_0001aa4e;
  }
  if (*piVar1 != 0) {
    return (char *)0x0;
  }
LAB_0001aa4e:
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (iVar2 = mnt_optstr_append_option(&local_24,*(int *)(param_1 + 0x4c),0), iVar2 == 0)) {
    return local_24;
  }
  free(local_24);
  return (char *)0x0;
}
