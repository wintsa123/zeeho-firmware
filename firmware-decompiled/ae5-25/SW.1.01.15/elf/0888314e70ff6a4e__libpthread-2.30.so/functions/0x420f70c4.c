// 功能：功能未能确认。
// 名称：pthread_attr_getguardsize
// 地址：0x420f70c4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getguardsize(pthread_attr_t *__attr,size_t *__guardsize)

{
  *__guardsize = *(size_t *)(__attr->__size + 0xc);
  return 0;
}
