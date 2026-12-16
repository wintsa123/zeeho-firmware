// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、perror、signal、FUN_0003a778，使用字符串 "SIGSEGV"，并访问全局量 DAT_0002026d，根据条件分支处理。
// 名称：FUN_00013af4
// 地址：0x13af4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013af4(int param_1,int param_2)

{
  int iVar1;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;

  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&DAT_0002026d;
  local_18 = 4;
  iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGSEGV");
  }
  else {
    iVar1 = sigaction(2,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGINT");
    }
    else {
      iVar1 = sigaction(3,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
      }
      else {
        iVar1 = sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
        if (iVar1 < 0) {
          perror("SIGABRT");
        }
        else {
          iVar1 = sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
          if (iVar1 < 0) {
            perror("SIGBUS");
          }
          else {
            signal(0xd,(__sighandler_t)0x1);
            FUN_0003a778("/media/sda1/AudioServiceServer.log");
            FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/Main.cpp",&DAT_0003d15c,0xb9,
                         "instantiate audio.service\n");
            if (param_1 == 1) {
              FUN_00015524(0);
            }
            else if ((param_1 == 2) &&
                    (iVar1 = strcmp(*(char **)(param_2 + 4),"seperated_alternative_audio"),
                    iVar1 == 0)) {
              FUN_00015524(1);
            }
            else {
              puts(
                  "usage:\n\n\tas_server [seperated_alternative_audio]\n\tseperated_alternative_audio: alternative audio will ouput by sperated FIFO"
                  );
            }
          }
        }
      }
    }
  }
  return 0;
}
