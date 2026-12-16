// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、open64、exit、malloc、FUN_00012568，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR I…"，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00012266
// 地址：0x12266
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int * FUN_00012266(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;

  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR IN\n","mm_fetch.cpp","MMFetch",0xc);
  }
  iVar1 = open64("/dev/mem_info",2);
  *param_1 = iVar1;
  if (*param_1 < 0) {
    pcVar3 = "/dev/mem_tool";
    printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Cannot open \'%s\', retry with \'%s\'\n",
           "mm_fetch.cpp",0x13,"/dev/mem_info","/dev/mem_tool");
    iVar1 = open64("/dev/mem_tool",2);
    *param_1 = iVar1;
    if (*param_1 < 0) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed!\n","mm_fetch.cpp",0x17,
             "/dev/mem_tool",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  pvVar2 = malloc(0xe2c);
  param_1[1] = (int)pvVar2;
  pvVar2 = malloc(0x800);
  param_1[2] = (int)pvVar2;
  if (*(char *)(param_1[3] + 0x16) != '\0') {
    iVar1 = FUN_00012568(param_1,"/media/flash/shared_file",0x10);
    param_1[4] = iVar1;
    if (param_1[4] == 0) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Get GalPoolRecord anchor failed!\n","mm_fetch.cpp",
             0x27);
      free((void *)param_1[1]);
      free((void *)param_1[2]);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  iVar1 = access("/dev/mmdaemon0",0);
  if (iVar1 != -1) {
    remove("/dev/mmdaemon0");
  }
  iVar1 = FUN_00012568(param_1,"/dev/mmdaemon0",8);
  param_1[5] = iVar1;
  if (param_1[5] == 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Get break condition anchor failed!\n","mm_fetch.cpp",
           0x36);
    free((void *)param_1[1]);
    free((void *)param_1[2]);
    if (param_1[4] != 0) {
      munmap((void *)param_1[4],0x10);
    }
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR DONE\n","mm_fetch.cpp","MMFetch",0x40);
  }
  return param_1;
}
