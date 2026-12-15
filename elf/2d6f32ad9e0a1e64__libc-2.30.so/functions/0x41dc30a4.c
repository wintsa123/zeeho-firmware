// 功能：通知条件变量的等待者。
// 名称：pthread_cond_signal
// 地址：0x41dc30a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc30be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645f4 ^ __pointer_chk_guard))(__cond);
  return iVar1;
}
