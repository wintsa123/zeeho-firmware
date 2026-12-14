// 功能：实现 pthread_attr_getinheritsched：处理相关业务逻辑；返回处理结果。
// 名称：pthread_attr_getinheritsched
// 地址：0x420f7148
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getinheritsched(pthread_attr_t *__attr,int *__inherit)

{
  *__inherit = (*(uint *)((int)__attr + 8) & 3) >> 1;
  return 0;
}
