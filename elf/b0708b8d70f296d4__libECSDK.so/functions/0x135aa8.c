// 功能：实现 unlock：执行同步、等待或加解锁操作；调用 __throw_system_error、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：unlock
// 地址：0x135aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::unlock() */

void __thiscall
std::unique_lock<std::recursive_mutex>::unlock(unique_lock<std::recursive_mutex> *this)

{
  if (this[4] == (unique_lock<std::recursive_mutex>)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(1);
  }
  if (*(pthread_mutex_t **)this != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)this);
    this[4] = (unique_lock<std::recursive_mutex>)0x0;
  }
  return;
}
