// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、pthread_setspecific、printf、s、pthread_mutex_destroy，使用字符串 "[gsl]to run thread cleanup"，并访问全局量 DAT_000230f8，根据条件分支处理。
// 名称：FUN_00011f5c
// 地址：0x11f5c
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void FUN_00011f5c(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  puts("[gsl]to run thread cleanup");
  iVar1 = pthread_setspecific(DAT_000230f8,(void *)0x0);
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_setspecific,err=%d\n\n","_gl_thread_cleanup",0xaa,
           iVar1);
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x54));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_mutex_destroy,err=%d\n\n","_gl_thread_cleanup",0xaf,
           iVar1);
  }
  iVar1 = pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x70));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_cond_destroy,err=%d\n\n","_gl_thread_cleanup",0xb4,
           iVar1);
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x3c));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_mutex_destroy,err=%d\n\n","_gl_thread_cleanup",0xb9,
           iVar1);
  }
  free(param_1);
  return;
}
