// 功能：将调用转交给 FUN_0009e26c。
// 名称：unlock
// 地址：0x9e2c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::mutex::unlock() */

void __thiscall std::mutex::unlock(mutex *this)

{
  FUN_0009e26c(this);
  return;
}
