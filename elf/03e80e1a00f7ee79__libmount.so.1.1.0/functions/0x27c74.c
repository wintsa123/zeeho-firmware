// 功能：实现 mnt_context_set_target_ns：设置、写入或发送数据；调用 getpid、fprintf、FUN_000264f4、FUN_0002668c、__errno_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_set_target_ns
// 地址：0x27c74
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_set_target_ns(int param_1,char *param_2)

{
  FILE *pFVar1;
  int *piVar2;
  int __fd;
  int iVar3;
  __pid_t _Var4;
  int iVar5;

  pFVar1 = stderr;
  if (param_1 == 0) {
    iVar3 = -0x16;
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"Setting %s as target namespace",param_2);
    }
    if (param_2 == (char *)0x0) {
      FUN_0002668c(param_1 + 0x98,param_1 + 0x9c);
      FUN_0002668c(param_1 + 0xa0,param_1 + 0xa4);
      return 0;
    }
    piVar2 = __errno_location();
    *piVar2 = 0;
    if (*(int *)(param_1 + 0x98) == -1) {
      iVar3 = open64("/proc/self/ns/mnt",0x80000);
      *(int *)(param_1 + 0x98) = iVar3;
      if (iVar3 == -1) goto LAB_00027da8;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    __fd = open64(param_2,0x80000);
    pFVar1 = stderr;
    if (__fd == -1) {
LAB_00027da8:
      return -*piVar2;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"Trying whether namespace is valid");
      iVar3 = setns(__fd,0x20000);
    }
    else {
      iVar3 = setns(__fd,0x20000);
    }
    if ((iVar3 == 0) && (iVar3 = setns(*(undefined4 *)(param_1 + 0x98),0x20000), iVar3 == 0)) {
      FUN_0002668c(param_1 + 0xa0,param_1 + 0xa4);
      *(int *)(param_1 + 0xa0) = __fd;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return 0;
    }
    pFVar1 = stderr;
    iVar5 = *piVar2;
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"setns(2) failed [errno=%d %m]",*piVar2);
    }
    iVar3 = -iVar5;
    close(__fd);
    *piVar2 = iVar5;
  }
  return iVar3;
}
