// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 chdir、FUN_00024214、__errno_location、FUN_00034e20、FUN_00031f58，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_000362c4
// 地址：0x362c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000362c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  __pid_t __pid;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar1 = chdir("/");
  if (iVar1 < 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.Failed","Could not chdir() to root directory");
    return 0;
  }
  __pid = fork();
  if (__pid == -1) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_3,uVar3,"Failed to fork daemon: %s",uVar4);
  }
  else {
    if (__pid == 0) {
      iVar1 = open("/dev/null",2);
      if (-1 < iVar1) {
        dup2(iVar1,0);
        dup2(iVar1,1);
        pcVar5 = (char *)FUN_00034ad4("DBUS_DEBUG_OUTPUT");
        if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
          dup2(iVar1,2);
        }
        close(iVar1);
      }
      if (param_4 == 0) {
        umask(0x12);
      }
      setsid();
      return 1;
    }
    iVar1 = FUN_000360e0(param_1,param_2,__pid,param_3);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    kill(__pid,0xf);
  }
  return 0;
}
