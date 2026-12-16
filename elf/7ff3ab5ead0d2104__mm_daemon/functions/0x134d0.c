// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013a28，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_000134d0
// 地址：0x134d0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000134d0(int param_1)

{
  int *piVar1;
  int param7;
  int param6;
  int param5;
  int param4;
  int param8;
  int param9;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintSysInfo",0x11a);
  }
  piVar1 = (int *)FUN_00013a28(*(undefined4 *)(param_1 + 0x10));
  param4 = piVar1[4] + piVar1[2] + piVar1[3];
  param5 = piVar1[2];
  param6 = piVar1[3];
  param7 = piVar1[4];
  param8 = piVar1[5];
  param9 = piVar1[6];
  printf("Procs:%d, Total:%d, Used:%d, Free+B+C:%d, Free:%d, Buffer:%d, Cached:%d, Mapped:%d, Anon:%d\n"
         ,*piVar1,piVar1[1],piVar1[1] - piVar1[2],param4,param5,param6,param7,param8,param9);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintSysInfo",0x128,param4,
           param5,param6,param7,param8,param9);
  }
  return;
}
