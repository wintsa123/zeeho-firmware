// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、getpwnam_r、getpid、fprintf、FUN_00024400，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00025774
// 地址：0x25774
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00025774(char *param_1,__uid_t *param_2)

{
  FILE *param0;
  char *__buffer;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  passwd *local_38;
  passwd pStack_34;

  if (param_2 == (__uid_t *)0x0 || param_1 == (char *)0x0) {
    iVar1 = -0x16;
  }
  else {
    __buffer = malloc(0x4000);
    if (__buffer == (char *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = getpwnam_r(param_1,&pStack_34,__buffer,0x4000,&local_38);
      param0 = stderr;
      if ((iVar1 == 0) && (local_38 != (passwd *)0x0)) {
        *param_2 = local_38->pw_uid;
        iVar1 = 0;
      }
      else {
        if (DAT_00058808 << 0x17 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
          FUN_00024400("cannot convert \'%s\' username to UID",param_1);
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        if (iVar1 == 0) {
          iVar1 = -0x16;
        }
        else {
          iVar1 = -iVar1;
        }
      }
      free(__buffer);
    }
  }
  return iVar1;
}
