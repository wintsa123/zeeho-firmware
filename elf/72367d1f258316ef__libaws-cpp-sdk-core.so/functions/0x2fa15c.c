// 功能：通过过程链接表转发对 std::chrono::duration::max 的调用。
// 名称：max
// 地址：0x2fa15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::max
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this)

{
  max(this);
  return;
}
