// 功能：析构 unique_lock 对象。
// 名称：~unique_lock
// 地址：0x332994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::~unique_lock() */

unique_lock<std::recursive_mutex> * __thiscall
std::unique_lock<std::recursive_mutex>::~unique_lock(unique_lock<std::recursive_mutex> *this)

{
  if (this[4] != (unique_lock<std::recursive_mutex>)0x0) {
    unlock(this);
  }
  return this;
}
