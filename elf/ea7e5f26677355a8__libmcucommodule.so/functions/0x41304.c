// 功能：MCUCOMModule：写入 MCUBootFlag。
// 名称：writeMCUBootFlag
// 地址：0x41304
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::writeMCUBootFlag() */

void MCUCOMModule::writeMCUBootFlag(void)

{
  tm *ptVar1;
  size_t __n;
  time_t local_40c;
  char acStack_408 [1024];

  local_40c = time((time_t *)0x0);
  ptVar1 = localtime(&local_40c);
  sprintf(acStack_408,
          "\n**********Device boot completed: %02d-%02d-%2d %02d:%02d:%02d****************************\n"
          ,ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,ptVar1->tm_min
          ,ptVar1->tm_sec);
  __n = strlen(acStack_408);
  write(DAT_00099960,acStack_408,__n);
  return;
}
