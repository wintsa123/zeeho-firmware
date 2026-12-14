// 功能：实现 pthread_mutex_getprioceiling：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。
// 名称：pthread_mutex_getprioceiling
// 地址：0x420ff484
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_getprioceiling(pthread_mutex_t *__mutex,int *__prioceiling)

{
  int iVar1;

  if ((__mutex->__data).__kind << 0x19 < 0) {
    iVar1 = 0;
    *__prioceiling = (uint)(__mutex->__data).__lock >> 0x13;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
