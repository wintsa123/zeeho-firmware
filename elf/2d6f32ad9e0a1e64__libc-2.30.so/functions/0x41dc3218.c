// 功能：实现 pthread_mutex_init：执行同步、等待或加解锁操作；操作全局量 DAT_41e6467c、DAT_41e6462c，根据条件分支处理，使用常量 0x41dc323a，返回处理结果。
// 名称：pthread_mutex_init
// 地址：0x41dc3218
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc323a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e6462c ^ __pointer_chk_guard))(__mutex);
  return iVar1;
}
