// 功能：获取互斥锁。
// 名称：pthread_mutex_lock
// 地址：0x41b68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041b7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af40)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af40)(__mutex);
  return iVar1;
}
