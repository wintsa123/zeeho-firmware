// 功能：获取互斥锁。
// 名称：pthread_mutex_lock
// 地址：0x41dc3250
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc326c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64630 ^ __pointer_chk_guard))(__mutex);
  return iVar1;
}
