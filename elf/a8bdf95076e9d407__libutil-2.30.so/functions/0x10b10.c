// 功能：实现 login：处理相关业务逻辑；调用 memcpy、getpid、FUN_00010a8c、strncpy、strncmp，使用字符串 "???"，根据条件分支处理。
// 名称：login
// 地址：0x10b10
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

void login(void *param_1)

{
  char *__filename;
  int iVar1;
  char *__src;
  char *local_11b4;
  undefined2 local_11b0 [2];
  __pid_t local_11ac;
  char acStack_11a8 [376];
  char acStack_1030 [4128];

  local_11b4 = acStack_1030;
  memcpy(local_11b0,param_1,0x180);
  local_11b0[0] = 7;
  local_11ac = getpid();
  iVar1 = FUN_00010a8c(0,&local_11b4);
  if (((iVar1 < 0) && (iVar1 = FUN_00010a8c(1,&local_11b4), iVar1 < 0)) &&
     (iVar1 = FUN_00010a8c(2,&local_11b4), iVar1 < 0)) {
    strncpy(acStack_11a8,"???",0x20);
  }
  else {
    __filename = local_11b4;
    iVar1 = strncmp(local_11b4,"/dev/",5);
    __src = __filename + 5;
    if (iVar1 != 0) {
      __src = basename(__filename);
    }
    strncpy(acStack_11a8,__src,0x20);
    iVar1 = utmpname("/var/run/utmp");
    if (iVar1 == 0) {
      setutent();
      pututline(local_11b0);
      endutent();
    }
    if (local_11b4 != acStack_1030) {
      free(local_11b4);
    }
  }
  updwtmp("/var/log/wtmp",local_11b0);
  return;
}
