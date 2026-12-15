// 功能：调用 free 释放堆内存。
// 名称：pthread_attr_destroy
// 地址：0x420f7088
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  free(*(void **)((int)__attr + 0x18));
  return 0;
}
