// 功能：两个 DateTime 相减：调用 aws_date_time_diff 得到毫秒差，经 duration_cast 转为 chrono::milliseconds 返回。
// 名称：operator-
// 地址：0x3e8a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::DateTime const&) const */

DateTime * __thiscall Aws::Crt::DateTime::operator-(DateTime *this,DateTime *param_1)

{
  undefined4 in_r2;
  long local_14;
  duration<long_long,std::ratio<1ll,1ll>> adStack_10 [8];

  local_14 = aws_date_time_diff(param_1,in_r2);
  std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<long,void>(adStack_10,&local_14);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1ll>>
            ((chrono *)this,adStack_10);
  return this;
}
