// 功能：功能未能确认。
// 名称：pthread_attr_setdetachstate
// 地址：0x420f70a0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  if (__detachstate == 1) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 1;
    return 0;
  }
  if (__detachstate == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffe;
    return 0;
  }
  return 0x16;
}
