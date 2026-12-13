// 功能：功能未能确认。
// 名称：pthread_condattr_init
// 地址：0x420fbd1c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}
