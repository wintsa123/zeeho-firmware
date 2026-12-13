// 功能：功能未能确认。
// 名称：pthread_attr_getschedparam
// 地址：0x420f70d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  __param->__sched_priority = __attr->__align;
  return 0;
}
