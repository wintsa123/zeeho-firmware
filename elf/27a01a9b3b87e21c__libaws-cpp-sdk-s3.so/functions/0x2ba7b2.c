// 功能：构造 lock_guard 对象。
// 名称：lock_guard
// 地址：0x2ba7b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::mutex>::lock_guard(std::mutex&) */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::lock_guard(lock_guard<std::mutex> *this,mutex *param_1)

{
  *(mutex **)this = param_1;
  mutex::lock(*(mutex **)this);
  return this;
}
