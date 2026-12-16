// 功能：判断左侧毫秒时长是否大于等于右侧时长，实现为对 operator< 取反。
// 名称：operator>=
// 地址：0x3adacc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > const&, std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const&) */

bool std::chrono::operator>=(duration *param_1,duration *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_1,param_2);
  return !bVar1;
}
