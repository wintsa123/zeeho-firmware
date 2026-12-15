// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sync、getenv、execl、waitpid、FUN_0001eec8，使用字符串 "EXTERNAL_STORAGE"，根据条件分支处理。
// 名称：FUN_0001a36c
// 地址：0x1a36c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001a36c(int param_1,void *param_2)

{
  __pid_t __pid;
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  int local_78;
  char acStack_74 [100];

  sync();
  __pid = fork();
  if (__pid == 0) {
    pcVar2 = getenv("EXTERNAL_STORAGE");
    execl("/system/bin/vdc","/system/bin/vdc","volume","unmount",pcVar2,"force",0);
  }
  else if (0 < __pid) {
    waitpid(__pid,&local_78,0);
  }
  local_78 = FUN_0001eec8(0xdead0003,0,param_2);
  if (local_78 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    snprintf(acStack_74,100,"reboot failed: %s\n",pcVar2);
    sVar3 = strlen(acStack_74);
    FUN_00016930(param_1,acStack_74,sVar3);
  }
  free(param_2);
  close(param_1);
  return;
}
