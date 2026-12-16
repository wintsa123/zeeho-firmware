// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_Print、signal、__sysv_signal、raise，使用字符串 "Process got signal (%d). To further debug the…"。
// 名称：FUN_00035a72
// 地址：0x35a72
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00035a72(int param_1)

{
  gcoOS_Print("Process got signal (%d). To further debug the issue, you should run in debug mode",
              param_1);
  __sysv_signal(param_1,(__sighandler_t)0x0);
  raise(param_1);
  return;
}
