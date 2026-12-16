// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getopt_long、signal、__android_log_print、memset、sigaction，使用字符串 "hb:d:"，并访问全局量 DAT_00040484，根据条件分支处理。
// 名称：FUN_00013da8
// 地址：0x13da8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00013da8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  _union_1051 local_b4;
  ulong uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_00040484;
  uStack_b0 = DAT_00040488;
  uStack_ac = DAT_0004048c;
  uStack_a8 = DAT_00040490;
  local_a4 = DAT_00040494;
  uStack_a0 = DAT_00040498;
  uStack_9c = DAT_0004049c;
  uStack_98 = DAT_000404a0;
  local_94 = DAT_000404a4;
  uStack_90 = DAT_000404a8;
  uStack_8c = DAT_000404ac;
  uStack_88 = DAT_000404b0;
  local_84 = DAT_000404b4;
  uStack_80 = DAT_000404b8;
  uStack_7c = DAT_000404bc;
  uStack_78 = DAT_000404c0;
LAB_00013de6:
  iVar1 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar1 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_000404c4 == 0) {
      __android_log_print(4,"resource_server","DO NOT reg sigaction");
    }
    else {
      memset(&uStack_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&DAT_00016781;
      local_30 = 4;
      iVar1 = sigaction(0xb,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGSEGV");
      }
      iVar1 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGINT");
      }
      iVar1 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
      }
      iVar1 = sigaction(6,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGABRT");
      }
      iVar1 = sigaction(7,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGBUS");
      }
      iVar1 = sigaction(4,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGILL");
      }
      iVar1 = sigaction(8,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGFPE");
      }
    }
    __android_log_print(4,"resource_server","%s","version<1.0.0> starting ...");
    FUN_000160b8(&local_b4);
    (*(code *)**(undefined4 **)local_b4.sa_handler)();
    FUN_0001502a(&local_b4);
    __android_log_print(4,"resource_server","%s","version<1.0.0> exiting.");
  }
  else {
    if (iVar1 == 100) {
      iVar1 = atoi(optarg);
      pcVar2 = "Debug level = %d";
      goto LAB_00013e20;
    }
    if (iVar1 != 0x68) goto code_r0x00013e02;
    __android_log_print(4,"resource_server","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"resource_server","   -h, --help           usage help");
    __android_log_print(4,"resource_server","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"resource_server","                          0, do not show backtrace log"
                       );
    __android_log_print(4,"resource_server","                          1, show GLIBC backtrace log")
    ;
    __android_log_print(4,"resource_server",
                        "                          2, show 1 and CallbackStack log");
    __android_log_print(4,"resource_server","   -d, --debug          set debug level");
    __android_log_print(4,"resource_server","                          0, do not show any message");
    __android_log_print(4,"resource_server","                          1, show only errors");
    __android_log_print(4,"resource_server","                          2, show warnings and errors")
    ;
    __android_log_print(4,"resource_server",
                        "                          3, show info, warnings and errors");
    __android_log_print(4,"resource_server",
                        "                          4, show debug, info, warning and errors.");
  }
  return 0;
code_r0x00013e02:
  if (iVar1 == 0x62) {
    iVar1 = atoi(optarg);
    pcVar2 = "Backtrace level = %d";
    DAT_000404c4 = iVar1;
LAB_00013e20:
    __android_log_print(4,"resource_server",pcVar2,iVar1);
  }
  goto LAB_00013de6;
}
