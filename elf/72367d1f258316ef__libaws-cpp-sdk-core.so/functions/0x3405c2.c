// 功能：DateTime：执行赋值操作。
// 名称：operator=
// 地址：0x3405c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&) */

DateTime * __thiscall Aws::Utils::DateTime::operator=(DateTime *this,time_point_conflict *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  DateTime local_10;

  DateTime((DateTime *)&local_18,param_1);
  *(undefined4 *)this = local_18;
  *(undefined4 *)(this + 4) = uStack_14;
  this[8] = local_10;
  return this;
}
