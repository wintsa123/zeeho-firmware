// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：count
// 地址：0x34175c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >::count() const */

undefined4 __thiscall
std::chrono::duration<double,std::ratio<1ll,1ll>>::count(duration<double,std::ratio<1ll,1ll>> *this)

{
  return *(undefined4 *)this;
}
