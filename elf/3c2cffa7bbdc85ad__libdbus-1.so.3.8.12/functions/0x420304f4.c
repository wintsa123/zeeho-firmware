// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc、pthread_mutex_init、dbus_free，根据条件分支处理，返回处理结果。
// 名称：FUN_420304f4
// 地址：0x420304f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_420304f4(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_mutex_t *ppVar2;

  __mutex = (pthread_mutex_t *)dbus_malloc(0x18);
  ppVar2 = __mutex;
  if ((__mutex != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0), iVar1 - 0xbU < 2)) {
    ppVar2 = (pthread_mutex_t *)0x0;
    dbus_free(__mutex);
  }
  return ppVar2;
}
