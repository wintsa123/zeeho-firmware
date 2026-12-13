// 功能：功能未能确认。
// 名称：pthread_attr_getdetachstate
// 地址：0x420f7094
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getdetachstate(pthread_attr_t *__attr,int *__detachstate)

{
  *__detachstate = *(uint *)((int)__attr + 8) & 1;
  return 0;
}
