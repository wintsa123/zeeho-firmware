// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 getopt_long、signal、__android_log_print、memset、sigaction，使用字符串 "hb:d:"，并访问全局量 DAT_000230b4，根据条件分支处理。
// 名称：FUN_00011350
// 地址：0x11350
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00011350(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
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

  local_b4.sa_handler = DAT_000230b4;
  uStack_b0 = DAT_000230b8;
  uStack_ac = DAT_000230bc;
  uStack_a8 = DAT_000230c0;
  local_a4 = DAT_000230c4;
  uStack_a0 = DAT_000230c8;
  uStack_9c = DAT_000230cc;
  uStack_98 = DAT_000230d0;
  local_94 = DAT_000230d4;
  uStack_90 = DAT_000230d8;
  uStack_8c = DAT_000230dc;
  uStack_88 = DAT_000230e0;
  local_84 = DAT_000230e4;
  uStack_80 = DAT_000230e8;
  uStack_7c = DAT_000230ec;
  uStack_78 = DAT_000230f0;
LAB_00011390:
  iVar1 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar1 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_000230f4 == 0) {
      __android_log_print(4,"BluetoothServer","DO NOT reg sigaction");
    }
    else {
      memset(&uStack_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&LAB_000116a4_1;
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
    uVar2 = FUN_0001186c(param_1,param_2);
  }
  else {
    if (iVar1 == 100) {
      iVar1 = atoi(optarg);
      pcVar3 = "Debug level = %d";
      goto LAB_000113cc;
    }
    if (iVar1 != 0x68) goto code_r0x000113ac;
    __android_log_print(4,"BluetoothServer","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"BluetoothServer","   -h, --help           usage help");
    __android_log_print(4,"BluetoothServer","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"BluetoothServer","                          0, do not show backtrace log"
                       );
    __android_log_print(4,"BluetoothServer","                          1, show GLIBC backtrace log")
    ;
    __android_log_print(4,"BluetoothServer",
                        "                          2, show 1 and CallbackStack log");
    __android_log_print(4,"BluetoothServer","   -d, --debug          set debug level");
    __android_log_print(4,"BluetoothServer","                          0, do not show any message");
    __android_log_print(4,"BluetoothServer","                          1, show only errors");
    __android_log_print(4,"BluetoothServer","                          2, show warnings and errors")
    ;
    __android_log_print(4,"BluetoothServer",
                        "                          3, show info, warnings and errors");
    __android_log_print(4,"BluetoothServer",
                        "                          4, show debug, info, warning and errors.");
    uVar2 = 0;
  }
  return uVar2;
code_r0x000113ac:
  if (iVar1 == 0x62) {
    iVar1 = atoi(optarg);
    pcVar3 = "Backtrace level = %d";
    DAT_000230f4 = iVar1;
LAB_000113cc:
    __android_log_print(4,"BluetoothServer",pcVar3,iVar1);
  }
  goto LAB_00011390;
}
