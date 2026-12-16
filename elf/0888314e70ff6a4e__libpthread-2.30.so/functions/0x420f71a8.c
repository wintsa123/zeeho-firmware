// 功能：实现 pthread_attr_setstackaddr：处理相关业务逻辑；返回处理结果。
// 名称：pthread_attr_setstackaddr
// 地址：0x420f71a8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setstackaddr(pthread_attr_t *__attr,void *__stackaddr)

{
  *(void **)((int)__attr + 0x10) = __stackaddr;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  return 0;
}
