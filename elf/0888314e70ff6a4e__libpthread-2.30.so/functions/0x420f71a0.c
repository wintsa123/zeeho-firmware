// 功能：实现 pthread_attr_getstackaddr：处理相关业务逻辑；返回处理结果。
// 名称：pthread_attr_getstackaddr
// 地址：0x420f71a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getstackaddr(pthread_attr_t *__attr,void **__stackaddr)

{
  *__stackaddr = *(void **)(__attr->__size + 0x10);
  return 0;
}
