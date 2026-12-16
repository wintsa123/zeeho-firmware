// 功能：实现 signal_proc_init：执行同步、等待或加解锁操作；调用 memset、sigaction、perror、signal，使用字符串 "SIGSEGV"，并访问全局量 LAB_00016d40_1，根据条件分支处理。
// 名称：signal_proc_init
// 地址：0x16e18
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* signal_proc_init() */

undefined4 signal_proc_init(void)

{
  int iVar1;
  undefined4 uVar2;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&LAB_00016d40_1;
  local_18 = 4;
  iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGSEGV");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sigaction(2,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGINT");
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = sigaction(3,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
        if (iVar1 < 0) {
          perror("SIGABRT");
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
          if (iVar1 < 0) {
            perror("SIGBUS");
            uVar2 = 0xffffffff;
          }
          else {
            signal(0xd,(__sighandler_t)0x1);
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}
