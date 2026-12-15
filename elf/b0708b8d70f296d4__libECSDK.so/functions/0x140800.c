// 功能：实现 lock：执行同步、等待或加解锁操作；调用 __throw_system_error、pthread_mutex_lock，根据条件分支处理，返回处理结果。
// 名称：lock
// 地址：0x140800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::lock() */

void __thiscall std::unique_lock<std::mutex>::lock(unique_lock<std::mutex> *this)

{
  int iVar1;

  if (*(pthread_mutex_t **)this == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(1);
  }
  if (this[4] != (unique_lock<std::mutex>)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(0x23);
  }
  iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  this[4] = (unique_lock<std::mutex>)0x1;
  return;
}
