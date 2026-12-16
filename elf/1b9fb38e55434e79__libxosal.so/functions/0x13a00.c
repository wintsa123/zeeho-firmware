// 功能：调用 pthread_cond_wait 等待条件变量。
// 名称：wait
// 地址：0x13a00
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::wait(XOSAL::Mutex*) */

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1)

{
  int iVar1;

  iVar1 = pthread_cond_wait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1);
  return -iVar1;
}
