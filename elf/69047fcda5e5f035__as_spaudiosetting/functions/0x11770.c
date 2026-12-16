// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、perror，使用字符串 "SIGUSR1"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011770
// 地址：0x11770
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

undefined4 FUN_00011770(_union_1051 param_1)

{
  int iVar1;
  undefined4 uVar2;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  memset(auStack_98,0,0x88);
  local_18 = 4;
  local_9c.sa_handler = param_1.sa_handler;
  iVar1 = sigaction(10,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGUSR1");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGSEGV");
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = sigaction(0xf,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGTERM");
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
                uVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
