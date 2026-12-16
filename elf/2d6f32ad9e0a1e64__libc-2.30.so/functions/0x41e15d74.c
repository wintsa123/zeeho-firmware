// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e1593c、FUN_41e15aac、fclose、sysconf、getpwnam_r，使用字符串 "/etc/hosts.equiv"，根据条件分支处理，返回处理结果。
// 名称：FUN_41e15d74
// 地址：0x41e15d74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e15d74(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5,
                undefined4 param_6)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  __uid_t __uid;
  FILE *pFVar4;
  int iVar5;
  char *pcVar6;
  void *__dest;
  int local_48 [2];
  int local_40;
  passwd pStack_3c;

  iVar5 = -1;
  if (param_3 == 0) {
    pFVar4 = (FILE *)FUN_41e1593c("/etc/hosts.equiv",0);
    if (pFVar4 == (FILE *)0x0) {
      iVar5 = -1;
    }
    else {
      local_48[1] = param_6;
      local_48[0] = param_4;
      iVar5 = FUN_41e15aac(pFVar4,param_1,param_2,param_5);
      fclose(pFVar4);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (__check_rhosts_file == 0) {
      return -1;
    }
  }
  sVar2 = sysconf(0x46);
  iVar1 = -(sVar2 + 7 & 0xfffffff8);
  *(int **)((int)local_48 + iVar1) = &local_40;
  iVar3 = getpwnam_r(param_5,&pStack_3c,(char *)((int)local_48 + iVar1 + 8),sVar2,
                     *(passwd ***)((int)local_48 + iVar1));
  if ((iVar3 != 0) || (local_40 == 0)) {
    return -1;
  }
  pcVar6 = *(char **)(local_40 + 0x14);
  sVar2 = strlen(pcVar6);
  iVar3 = -(sVar2 + 0x10 & 0xfffffff8);
  __dest = (void *)((int)local_48 + iVar3 + iVar1 + 8);
  pcVar6 = mempcpy(__dest,pcVar6,sVar2);
  builtin_strncpy(pcVar6,"/.rhosts",9);
  __uid = geteuid();
  seteuid(*(__uid_t *)(local_40 + 8));
  pFVar4 = (FILE *)FUN_41e1593c(__dest,*(undefined4 *)(local_40 + 8));
  if (pFVar4 != (FILE *)0x0) {
    *(int *)((int)local_48 + iVar3 + iVar1) = param_4;
    *(undefined4 *)((int)local_48 + iVar3 + iVar1 + 4) = param_6;
    iVar5 = FUN_41e15aac(pFVar4,param_1,param_2,param_5);
    fclose(pFVar4);
  }
  seteuid(__uid);
  return iVar5;
}
