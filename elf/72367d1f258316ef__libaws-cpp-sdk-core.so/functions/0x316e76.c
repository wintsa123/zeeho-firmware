// 功能：将调用转交给 FUN_00316e20。
// 名称：unlock
// 地址：0x316e76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mutex::unlock() */

void __thiscall std::mutex::unlock(mutex *this)

{
  FUN_00316e20(this);
  return;
}
