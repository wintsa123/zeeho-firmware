// 功能：释放互斥锁。
// 名称：pthread_mutex_unlock
// 地址：0x41bb4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041bc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af44)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af44)(__mutex);
  return iVar1;
}
