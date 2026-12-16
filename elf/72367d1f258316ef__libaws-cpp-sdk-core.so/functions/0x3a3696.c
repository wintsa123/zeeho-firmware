// 功能：将 __cmpexch_failure_order2 映射为内存序枚举，用于原子 compare_exchange 失败路径。
// 名称：__cmpexch_failure_order
// 地址：0x3a3696
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cmpexch_failure_order(std::memory_order) */

undefined4 std::__cmpexch_failure_order(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = operator&(param_1,0xffff);
  uVar1 = __cmpexch_failure_order2(uVar1);
  uVar2 = operator&(param_1,0xffff0000);
  uVar1 = operator|(uVar1,uVar2);
  return uVar1;
}
