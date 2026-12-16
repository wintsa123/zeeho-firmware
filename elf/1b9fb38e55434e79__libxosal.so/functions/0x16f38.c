// 功能：SystemTime：读取 Ms。
// 名称：getMs
// 地址：0x16f38
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* SystemTime::getMs() */

int SystemTime::getMs(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","getMs",0x18,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
}
