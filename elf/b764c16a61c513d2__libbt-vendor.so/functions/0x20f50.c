// 功能：实现 rtk_btsnoop_open：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_init、snprintf、rename、time、localtime，使用字符串 "%s.last"，并访问全局量 DAT_0003d810，根据条件分支处理。
// 名称：rtk_btsnoop_open
// 地址：0x20f50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_open(void)

{
  longlong lVar1;
  tm *__tp;
  int param5;
  time_t local_b0;
  char acStack_ac [20];
  timeval local_98 [16];

  pthread_mutex_init((pthread_mutex_t *)&DAT_0003d810,(pthread_mutexattr_t *)0x0);
  if (DAT_000361f0 == -1) {
    if (rtk_btsnoop_save_log == '\0') {
      snprintf((char *)local_98,0x80,"%s.last",rtk_btsnoop_path);
      rename(rtk_btsnoop_path,(char *)local_98);
    }
    else {
      local_b0 = time((time_t *)0x0);
      __tp = localtime(&local_b0);
      strftime(acStack_ac,0x14,"%Y-%m-%d-%H:%M:%S",__tp);
      gettimeofday(local_98,(__timezone_ptr_t)0x0);
      lVar1 = (longlong)local_98[0].tv_sec * 1000000 + (longlong)local_98[0].tv_usec;
      FUN_000218d0((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000000,0);
      snprintf((char *)local_98,0x80,"%s.%s:%dUS",rtk_btsnoop_path,acStack_ac,param5);
      rename(rtk_btsnoop_path,(char *)local_98);
    }
    DAT_000361f0 = open(rtk_btsnoop_path,0x241,0x1b4);
    if (DAT_000361f0 != -1) {
      write(DAT_000361f0,"btsnoop",0x10);
    }
  }
  return;
}
