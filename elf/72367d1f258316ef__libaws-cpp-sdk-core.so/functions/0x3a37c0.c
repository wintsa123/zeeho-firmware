// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x3a37c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<long long>::atomic(long long) */

undefined4 std::atomic<long_long>::atomic(longlong param_1)

{
  undefined4 uVar1;

  uVar1 = (undefined4)param_1;
  __atomic_base<long_long>::__atomic_base(CONCAT44(uVar1,uVar1));
  return uVar1;
}
