// 功能：实现 posix_spawnattr_setschedparam：处理相关业务逻辑；返回处理结果。
// 名称：posix_spawnattr_setschedparam
// 地址：0x41dfc90c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setschedparam(posix_spawnattr_t *__attr,sched_param *__schedparam)

{
  (__attr->__sp).__sched_priority = __schedparam->__sched_priority;
  return 0;
}
