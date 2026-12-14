// 功能：实现 pthread_barrierattr_init：初始化、分配或创建对象并建立所需关联；返回处理结果。
// 名称：pthread_barrierattr_init
// 地址：0x420fc088
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrierattr_init(pthread_barrierattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}
