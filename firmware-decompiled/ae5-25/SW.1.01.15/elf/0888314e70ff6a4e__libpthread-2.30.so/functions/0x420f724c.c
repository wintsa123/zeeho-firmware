// 功能：功能未能确认。
// 名称：pthread_attr_setstack
// 地址：0x420f724c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setstack(pthread_attr_t *__attr,void *__stackaddr,size_t __stacksize)

{
  if (__stacksize < 0x4000) {
    return 0x16;
  }
  *(size_t *)((int)__attr + 0x14) = __stacksize;
  *(size_t *)((int)__attr + 0x10) = (int)__stackaddr + __stacksize;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  return 0;
}
