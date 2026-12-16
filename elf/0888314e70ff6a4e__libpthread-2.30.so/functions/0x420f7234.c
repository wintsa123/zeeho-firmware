// 功能：实现 pthread_attr_getstack：处理相关业务逻辑；返回处理结果。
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
