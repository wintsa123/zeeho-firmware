// 功能：构造 mutex 对象。
// 名称：mutex
// 地址：0x9e3ca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::mutex::mutex() */

mutex * __thiscall std::mutex::mutex(mutex *this)

{
  __mutex_base::__mutex_base((__mutex_base *)this);
  return this;
}
