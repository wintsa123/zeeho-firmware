// 功能：功能未能确认。
// 名称：pthread_attr_getstack
// 地址：0x420f7234
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getstack(pthread_attr_t *__attr,void **__stackaddr,size_t *__stacksize)

{
  size_t sVar1;

  sVar1 = *(size_t *)((int)__attr + 0x14);
  *__stackaddr = (void *)(*(int *)((int)__attr + 0x10) - sVar1);
  *__stacksize = sVar1;
  return 0;
}
