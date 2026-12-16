// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：mutex
// 地址：0x1d91c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::mutex() const */

undefined4 __thiscall std::unique_lock<std::mutex>::mutex(unique_lock<std::mutex> *this)

{
  return *(undefined4 *)this;
}
