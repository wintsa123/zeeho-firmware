// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opendir、readdir_r、__errno_location、strtol、dirfd，使用字符串 "/proc/self/fd"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000335b8
// 地址：0x335b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000335b8(void)

{
  dirent *pdVar1;
  DIR *__dirp;
  int iVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  dirent *local_13c;
  char *local_138;
  dirent dStack_134;

  __dirp = opendir("/proc/self/fd");
  if (__dirp != (DIR *)0x0) {
    while( true ) {
      local_138 = (char *)0x0;
      iVar2 = readdir_r(__dirp,&dStack_134,&local_13c);
      pdVar1 = local_13c;
      if ((iVar2 != 0) || (local_13c == (dirent *)0x0)) break;
      if (local_13c->d_name[0] != '.') {
        piVar3 = __errno_location();
        *piVar3 = 0;
        lVar4 = strtol(pdVar1->d_name,&local_138,10);
        if ((((*piVar3 == 0) && (local_138 != (char *)0x0)) && (*local_138 == '\0' && 2 < lVar4)) &&
           (iVar2 = dirfd(__dirp), iVar2 != lVar4)) {
          close(lVar4);
        }
      }
    }
    closedir(__dirp);
    return;
  }
  lVar4 = sysconf(4);
  if (lVar4 < 0) {
    lVar4 = 0x400;
  }
  else if (lVar4 < 4) {
    return;
  }
  iVar2 = 3;
  do {
    iVar5 = iVar2 + 1;
    close(iVar2);
    iVar2 = iVar5;
  } while (iVar5 < lVar4);
  return;
}
