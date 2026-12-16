// 功能：将调用转交给 FUN_0005c8e0。
// 名称：unlock
// 地址：0x5c936
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::mutex::unlock() */

void __thiscall std::mutex::unlock(mutex *this)

{
  FUN_0005c8e0(this);
  return;
}
