// 功能：功能未能确认。
// 名称：pthread_attr_setguardsize
// 地址：0x420f70cc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setguardsize(pthread_attr_t *__attr,size_t __guardsize)

{
  *(size_t *)((int)__attr + 0xc) = __guardsize;
  return 0;
}
