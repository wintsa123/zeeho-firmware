// 功能：功能未能确认。
// 名称：pthread_mutexattr_setkind_np
// 地址：0x420f92d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_setkind_np(pthread_mutexattr_t *__attr,int __kind)

{
  if (3 < (uint)__kind) {
    return 0x16;
  }
  if (__kind == 0) {
    __kind = 0x200;
  }
  __attr->__align = __kind | __attr->__align & 0xf0fff000U;
  return 0;
}
