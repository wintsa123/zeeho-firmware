// 功能：实现 pthread_mutexattr_setkind_np：处理相关业务逻辑；根据条件分支处理，使用常量 0x200，返回处理结果。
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
