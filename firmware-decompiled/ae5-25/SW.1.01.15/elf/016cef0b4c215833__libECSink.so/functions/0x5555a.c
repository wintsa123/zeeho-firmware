// 功能：实现 zero：处理相关业务逻辑；调用 duration<long_long,void>，返回处理结果。
// 名称：zero
// 地址：0x5555a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000ll> >::zero() */

duration<long_long,std::ratio<1ll,1000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::zero
          (duration<long_long,std::ratio<1ll,1000000ll>> *this)

{
  longlong local_10;

  local_10 = duration_values<long_long>::zero();
  duration<long_long,void>(this,&local_10);
  return this;
}
