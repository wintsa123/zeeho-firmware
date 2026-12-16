// 功能：实现 __sleep_for：执行同步、等待或加解锁操作；调用 std::this_thread::__sleep_for、nanosleep、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__sleep_for
// 地址：0x41cbb29c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::this_thread::__sleep_for(std::chrono::duration<long long, std::ratio<1ll, 1ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >) */

void __thiscall std::this_thread::__sleep_for(this_thread *this,undefined4 param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  timespec local_10;

  local_10.tv_sec = (__time_t)this;
  local_10.tv_nsec = param_3;
  do {
    iVar2 = nanosleep(&local_10,&local_10);
    if (iVar2 != -1) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
