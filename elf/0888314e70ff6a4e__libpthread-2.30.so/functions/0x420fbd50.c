// 功能：实现 pthread_condattr_getclock：处理相关业务逻辑；返回处理结果。
// 名称：pthread_condattr_getclock
// 地址：0x420fbd50
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_condattr_getclock(pthread_condattr_t *__attr,__clockid_t *__clock_id)

{
  *__clock_id = (__attr->__align & 3U) >> 1;
  return 0;
}
