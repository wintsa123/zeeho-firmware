// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strtoul、strcmp、getuid、geteuid，使用字符串 "ULSYSFS_DEBUG"，并访问全局量 DAT_00058afc，根据条件分支处理。
// 名称：FUN_0003ed14
// 地址：0x3ed14
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003ed14(void)

{
  uint uVar1;
  FILE *param0;
  char *__nptr;
  ulong uVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t param2;
  __gid_t _Var6;
  __gid_t _Var7;
  char *local_14;

  if (DAT_00058afc != 0) {
    return;
  }
  __nptr = getenv("ULSYSFS_DEBUG");
  if (__nptr == (char *)0x0) {
LAB_0003ed54:
    DAT_00058afc = 2;
  }
  else {
    uVar2 = strtoul(__nptr,&local_14,0);
    if ((local_14 == (char *)0x0) || (iVar3 = strcmp(local_14,"all"), iVar3 != 0)) {
      DAT_00058afc = uVar2;
      if (uVar2 == 0) goto LAB_0003ed54;
    }
    else {
      DAT_00058afc = 0xffff;
    }
    uVar1 = DAT_00058afc;
    _Var4 = getuid();
    _Var5 = geteuid();
    if (_Var4 == _Var5) {
      _Var6 = getgid();
      _Var7 = getegid();
      if (_Var6 == _Var7) {
        DAT_00058afc = uVar1 | 2;
        return;
      }
    }
    param0 = stderr;
    DAT_00058afc = uVar1 | 0x1000000;
    param2 = getpid();
    fprintf(param0,"%d: %s: don\'t print memory addresses (SUID executable).\n",param2,"ulsysfs");
    DAT_00058afc = DAT_00058afc | 2;
  }
  return;
}
