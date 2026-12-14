// 功能：实现 operator<=：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<=
// 地址：0x55538
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* bool std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000000ll> > const&, std::chrono::duration<long long, std::ratio<1ll, 1000000ll> > const&) */

bool std::chrono::operator<=(duration *param_1,duration *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_2,param_1);
  return !bVar1;
}
