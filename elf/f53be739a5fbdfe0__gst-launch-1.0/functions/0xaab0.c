// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、g_on_error_stack_trace、wait、getpid、fprintf，使用字符串 "gst-launch-1.0"，包含循环遍历。
// 名称：FUN_0000aab0
// 地址：0xaab0
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0000ab1c) */

void FUN_0000aab0(void)

{
  FILE *param0;
  __pid_t param2;

  glib_on_error_halt = 0;
  g_on_error_stack_trace("gst-launch-1.0");
  wait((void *)0x0);
  param0 = stderr;
  param2 = getpid();
  fprintf(param0,
          "Spinning.  Please run \'gdb gst-launch-1.0 %d\' to continue debugging, Ctrl-C to quit, or Ctrl-\\ to dump core.\n"
          ,param2);
  do {
    g_usleep(1000000);
  } while( true );
}
