// 功能：实现 lock：执行同步、等待或加解锁操作；调用 std::mutex::lock、FUN_0005c8b0、std::__throw_system_error，根据条件分支处理，返回处理结果。
// 名称：lock
// 地址：0x5c910
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_0005c8b0(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}
