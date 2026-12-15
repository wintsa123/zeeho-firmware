// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN_0003034c、opendir、dirfd，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00031230
// 地址：0x31230
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031230(int param_1)

{
  FILE *pFVar1;
  DIR *__dirp;
  int __fildes;
  dirent64 *pdVar2;
  int iVar3;
  __pid_t _Var4;
  char *__s1;
  stat64 sStack_1a8;
  char acStack_13c [280];

  pFVar1 = stderr;
  if (DAT_0004f8a4 << 0x1c < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
    FUN_0003034c(param_1 + 400,"scanning /sys/block");
  }
  __dirp = *(DIR **)(param_1 + 0x194);
  if (__dirp == (DIR *)0x0) {
    __dirp = opendir("/sys/block");
    *(DIR **)(param_1 + 0x194) = __dirp;
    if (__dirp == (DIR *)0x0) {
      return 1;
    }
  }
  __fildes = dirfd(__dirp);
  do {
    do {
      pdVar2 = readdir64(*(DIR **)(param_1 + 0x194));
      pFVar1 = stderr;
      if (pdVar2 == (dirent64 *)0x0) {
        return 1;
      }
      if (DAT_0004f8a4 << 0x1c < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
        FUN_0003034c(param_1 + 400,"check %s",pdVar2->d_name);
      }
      __s1 = pdVar2->d_name;
    } while ((((*__s1 == '.') && (pdVar2->d_name[1] == '\0')) ||
             ((*__s1 == '.' && ((pdVar2->d_name[1] == '.' && (pdVar2->d_name[2] == '\0')))))) ||
            (iVar3 = strncmp(__s1,"loop",4), iVar3 != 0));
    snprintf(acStack_13c,0x112,"%s/loop/backing_file",__s1);
    iVar3 = __fxstatat64(3,__fildes,acStack_13c,&sStack_1a8,0);
  } while ((iVar3 != 0) || (iVar3 = FUN_000310c4(param_1,__s1), iVar3 != 0));
  return 0;
}
