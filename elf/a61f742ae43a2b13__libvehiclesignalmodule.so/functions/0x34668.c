// 功能：析构 lock_guard 对象。
// 名称：~lock_guard
// 地址：0x34668
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return this;
}
