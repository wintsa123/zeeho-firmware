// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3403ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::DateTime(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&) */

DateTime * __thiscall Aws::Utils::DateTime::DateTime(DateTime *this,time_point_conflict *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  this[8] = (DateTime)0x1;
  return this;
}
