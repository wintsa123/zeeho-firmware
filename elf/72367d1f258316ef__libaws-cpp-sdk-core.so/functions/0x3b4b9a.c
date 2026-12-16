// 功能：构造并返回值为 0 的毫秒级整数时长对象。
// 名称：zero
// 地址：0x3b4b9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000ll> >::zero() */

duration<long_long,std::ratio<1ll,1000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::zero
          (duration<long_long,std::ratio<1ll,1000ll>> *this)

{
  longlong local_10;

  local_10 = duration_values<long_long>::zero();
  duration<long_long,void>(this,&local_10);
  return this;
}
