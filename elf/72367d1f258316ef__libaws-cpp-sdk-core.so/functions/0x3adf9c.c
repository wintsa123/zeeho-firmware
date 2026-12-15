// 功能：构造 __atomic_base 对象。
// 名称：__atomic_base
// 地址：0x3adf9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<long long>::__atomic_base(long long) */

undefined4 * std::__atomic_base<long_long>::__atomic_base(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  puVar1 = (undefined4 *)param_1;
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  return puVar1;
}
