// 功能：实现 lock：执行同步、等待或加解锁操作；调用 std::mutex::lock、FUN_001d625c、std::__throw_system_error，根据条件分支处理，返回处理结果。
// 名称：lock
// 地址：0x1d637a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_001d625c(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}
