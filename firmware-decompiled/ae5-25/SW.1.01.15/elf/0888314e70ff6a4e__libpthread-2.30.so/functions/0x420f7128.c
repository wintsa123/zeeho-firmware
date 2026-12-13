// 功能：功能未能确认。
// 名称：pthread_attr_getschedpolicy
// 地址：0x420f7128
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
  *__policy = *(int *)(__attr->__size + 4);
  return 0;
}
