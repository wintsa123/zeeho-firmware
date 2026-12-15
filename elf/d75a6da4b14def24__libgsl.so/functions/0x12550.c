// 功能：实现 GL_TimerEnable：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、timer_settime、pthread_mutex_unlock、__errno_location、printf，使用字符串 "[gsl][gsl]Err-%s(),line=%d: timer_settime,err…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_TimerEnable
// 地址：0x12550
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerEnable(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  itimerspec local_20;

  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_value.tv_sec = *(uint *)(param_1 + 0x34) / 1000;
    local_20.it_value.tv_nsec = (*(uint *)(param_1 + 0x34) % 1000) * 1000000;
    local_20.it_interval.tv_nsec = local_20.it_value.tv_nsec;
    local_20.it_interval.tv_sec = local_20.it_value.tv_sec;
    if (*(char *)(param_1 + 0x30) == '\0') {
      local_20.it_interval.tv_sec = 0;
      local_20.it_interval.tv_nsec = 0;
    }
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_20,(itimerspec *)0x0);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerEnable",0x133,*piVar2);
  }
  return 1;
}
