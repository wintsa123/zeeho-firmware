// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3404d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::DateTime(char const*, Aws::Utils::DateFormat) */

DateTime * __thiscall
Aws::Utils::DateTime::DateTime(DateTime *this,undefined4 param_1,undefined4 param_3)

{
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)this);
  this[8] = (DateTime)0x1;
  ConvertTimestampStringToTimePoint(this,param_1,param_3);
  return this;
}
