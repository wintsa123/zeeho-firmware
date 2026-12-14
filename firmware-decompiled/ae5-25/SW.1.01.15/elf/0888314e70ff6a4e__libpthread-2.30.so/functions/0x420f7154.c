// 功能：实现 pthread_attr_setinheritsched：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffd，返回处理结果。
// 名称：pthread_attr_setinheritsched
// 地址：0x420f7154
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
  if (1 < (uint)__inherit) {
    return 0x16;
  }
  if (__inherit == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffd;
    return 0;
  }
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 2;
  return 0;
}
