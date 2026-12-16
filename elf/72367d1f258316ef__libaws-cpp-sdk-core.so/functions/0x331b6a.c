// 功能：调用 pthread_mutex_lock 锁定递归互斥量
// 名称：lock
// 地址：0x331b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::recursive_mutex::lock() */

void __thiscall std::recursive_mutex::lock(recursive_mutex *this)

{
  int iVar1;

  iVar1 = FUN_00331a54(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}
