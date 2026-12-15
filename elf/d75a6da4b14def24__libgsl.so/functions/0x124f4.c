// 功能：实现 GL_TimerDisable：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、timer_settime、pthread_mutex_unlock、__errno_location、printf，使用字符串 "[gsl][gsl]Err-%s(),line=%d: timer_settime,err…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_TimerDisable
// 地址：0x124f4
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerDisable(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  itimerspec local_20;

  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_20.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20.it_interval.tv_sec = 0;
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_20,(itimerspec *)0x0);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerDisable",0x114,*piVar2)
    ;
  }
  return 1;
}
