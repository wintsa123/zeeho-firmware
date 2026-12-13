// 功能：功能未能确认。
// 名称：pthread_attr_getstackaddr
// 地址：0x420f71a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getstackaddr(pthread_attr_t *__attr,void **__stackaddr)

{
  *__stackaddr = *(void **)(__attr->__size + 0x10);
  return 0;
}
