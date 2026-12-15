// 功能：实现 direct_util_recursive_pthread_mutex_init：执行同步、等待或加解锁操作；调用 pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutex_init、pthread_mutexattr_destroy、__errno_location，使用字符串 "Direct/Lock: Could not initialize recursive m…"，根据条件分支处理，返回处理结果。
// 名称：direct_util_recursive_pthread_mutex_init
// 地址：0x1f774
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_util_recursive_pthread_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutexattr_t pStack_14;

  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_settype(&pStack_14,1);
  iVar1 = pthread_mutex_init(param_1,&pStack_14);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    pthread_mutexattr_destroy(&pStack_14);
    return iVar1;
  }
  piVar2 = __errno_location();
  direct_messages_perror(*piVar2,"Direct/Lock: Could not initialize recursive mutex!\n");
  pthread_mutexattr_destroy(&pStack_14);
  return iVar1;
}
