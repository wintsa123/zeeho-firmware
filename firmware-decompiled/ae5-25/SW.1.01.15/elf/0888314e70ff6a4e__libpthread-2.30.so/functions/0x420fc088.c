// 功能：功能未能确认。
// 名称：pthread_barrierattr_init
// 地址：0x420fc088
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrierattr_init(pthread_barrierattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}
