// 功能：DateTime::operator-(const DateTime&)：相减两个内部 time_point 后 duration_cast 为毫秒，返回时间差。
// 名称：operator-
// 地址：0x340ec2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::DateTime const&) const */

DateTime * __thiscall Aws::Utils::DateTime::operator-(DateTime *this,DateTime *param_1)

{
  time_point_conflict atStack_10 [8];

  std::chrono::operator-(atStack_10,(time_point_conflict *)param_1);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            ((chrono *)this,atStack_10);
  return this;
}
