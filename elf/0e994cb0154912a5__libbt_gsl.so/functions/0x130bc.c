// 功能：实现 GL_SemaphoreCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、sem_init、pthread_mutex_init、strncpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GL_SemaphoreCreate
// 地址：0x130bc
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_SemaphoreCreate(char *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  char *__dest;
  int iVar1;

  if ((((param_4 != (undefined4 *)0x0) && (param_3 <= param_2)) && (param_2 != 0)) &&
     (__dest = malloc(0x50), __dest != (char *)0x0)) {
    memset(__dest,0,0x50);
    iVar1 = sem_init((sem_t *)(__dest + 0x28),0,param_3);
    if (-1 < iVar1) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x38),(pthread_mutexattr_t *)0x0);
      if (-1 < iVar1) {
        strncpy(__dest,param_1,0x20);
        *(uint *)(__dest + 0x24) = param_2;
        *param_4 = __dest;
        return 0;
      }
      sem_destroy((sem_t *)(__dest + 0x28));
    }
    free(__dest);
  }
  return 1;
}
