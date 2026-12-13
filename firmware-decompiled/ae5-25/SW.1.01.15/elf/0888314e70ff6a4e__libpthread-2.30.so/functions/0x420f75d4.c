// 功能：功能未能确认。
// 名称：pthread_mutex_destroy
// 地址：0x420f75d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  if (((__mutex->__data).__kind << 0x1b < 0) || ((__mutex->__data).__nusers == 0)) {
    (__mutex->__data).__kind = -1;
    return 0;
  }
  return 0x10;
}
