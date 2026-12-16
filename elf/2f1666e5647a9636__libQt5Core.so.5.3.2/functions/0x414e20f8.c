// 功能：在互斥锁保护下调用 pthread_cond_broadcast 唤醒所有等待者。
// 名称：wakeAll
// 地址：0x414e20f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::wakeAll() */

void QWaitCondition::wakeAll(void)

{
  int *in_r0;
  int iVar1;
  undefined4 in_r3;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)*in_r0);
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeAll()","mutex lock");
  iVar1 = *in_r0;
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x48);
  iVar1 = pthread_cond_broadcast((pthread_cond_t *)(iVar1 + 0x18));
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeAll()","cv broadcast");
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)*in_r0);
  FUN_414e1ed8(iVar1,"QWaitCondition::wakeAll()","mutex unlock",in_r3);
  return;
}
