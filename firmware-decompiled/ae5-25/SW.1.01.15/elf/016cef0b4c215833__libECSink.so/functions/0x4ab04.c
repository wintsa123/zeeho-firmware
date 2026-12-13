// 功能：通过过程链接表转发对 std::chrono::duration::zero 的调用。
// 名称：zero
// 地址：0x4ab04
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::zero
          (duration<long_long,std::ratio<1ll,1000000ll>> *this)

{
  zero(this);
  return;
}
