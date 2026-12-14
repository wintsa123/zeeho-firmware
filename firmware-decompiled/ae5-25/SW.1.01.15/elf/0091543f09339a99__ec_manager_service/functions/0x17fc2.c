// 功能：用默认属性初始化一个 pthread 互斥锁并返回锁地址。
// 名称：FUN_00017fc2
// 地址：0x17fc2
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00017fc2(pthread_mutex_t *param_1)

{
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  return param_1;
}
