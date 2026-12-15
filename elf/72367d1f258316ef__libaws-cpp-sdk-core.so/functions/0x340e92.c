// 功能：DateTime::Diff：计算两个 DateTime 内部时间点之差并转换为毫秒 duration 返回。
// 名称：Diff
// 地址：0x340e92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::Diff(Aws::Utils::DateTime const&, Aws::Utils::DateTime const&) */

DateTime * Aws::Utils::DateTime::Diff(DateTime *param_1,DateTime *param_2)

{
  time_point_conflict atStack_10 [8];

  std::chrono::operator-(atStack_10,(time_point_conflict *)param_2);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            ((chrono *)param_1,atStack_10);
  return param_1;
}
