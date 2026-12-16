// 功能：返回表达式 *(undefined8 *)this 的值。
// 名称：count
// 地址：0x1d89a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >::count() const */

undefined8 __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this)

{
  return *(undefined8 *)this;
}
