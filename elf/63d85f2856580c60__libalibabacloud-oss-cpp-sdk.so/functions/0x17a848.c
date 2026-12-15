// 功能：构造 atomic_flag 对象。
// 名称：atomic_flag
// 地址：0x17a848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic_flag::atomic_flag(bool) */

atomic_flag * __thiscall std::atomic_flag::atomic_flag(atomic_flag *this,bool param_1)

{
  atomic_flag aVar1;

  aVar1 = (atomic_flag)_S_init(param_1);
  *this = aVar1;
  return this;
}
