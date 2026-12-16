// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、memset、FUN_00010f24、FUN_00010f78，使用字符串 "raw[%s] "。
// 名称：FUN_00010ba0
// 地址：0x10ba0
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010ba0(void)

{
  char acStack_e0 [100];
  char acStack_7c [100];

  fprintf(stderr,"raw[%s]\n","1234567890abcdefghijklmnopqrstuvwxyz");
  memset(acStack_e0,0,100);
  FUN_00010f24("1234567890abcdefghijklmnopqrstuvwxyz",acStack_e0,0x24);
  fprintf(stderr,"crypt[%s]\n",acStack_e0);
  memset(acStack_7c,0,100);
  FUN_00010f78(acStack_e0,acStack_7c,0x24);
  fprintf(stderr,"raw[%s]\n",acStack_7c);
  return;
}
