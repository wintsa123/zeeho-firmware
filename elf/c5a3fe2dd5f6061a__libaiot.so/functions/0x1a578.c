// 功能：实现 core_sysdep_mutex_init：执行同步、等待或加解锁操作；调用 malloc、pthread_mutex_init、FUN_0001a44a、free，使用字符串 "create mutex failed "，根据条件分支处理，返回处理结果。
// 名称：core_sysdep_mutex_init
// 地址：0x1a578
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

pthread_mutex_t * core_sysdep_mutex_init(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = malloc(0x18);
  if ((__mutex != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0), iVar1 != 0)) {
    FUN_0001a44a("create mutex failed \n");
    free(__mutex);
    __mutex = (pthread_mutex_t *)0x0;
  }
  return __mutex;
}
