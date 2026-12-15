// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001464e、printf、CONSTRUCTOR、memset，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR (…"，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_000142d4
// 地址：0x142d4
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_000142d4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0001464e(param_1 + 7);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR (pid=%d)\n","mm_proc.cpp","MMProc",0x10,
           param_2);
  }
  memset(param_1 + 0x10,0,0x480);
  return param_1;
}
