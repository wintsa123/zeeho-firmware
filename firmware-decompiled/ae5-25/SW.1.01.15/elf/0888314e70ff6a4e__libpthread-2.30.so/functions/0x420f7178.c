// 功能：功能未能确认。
// 名称：pthread_attr_getscope
// 地址：0x420f7178
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getscope(pthread_attr_t *__attr,int *__scope)

{
  *__scope = (*(uint *)((int)__attr + 8) & 7) >> 2;
  return 0;
}
