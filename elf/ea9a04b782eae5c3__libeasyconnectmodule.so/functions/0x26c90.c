// 功能：析构 lock_guard 对象。
// 名称：~lock_guard
// 地址：0x26c90
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return this;
}
