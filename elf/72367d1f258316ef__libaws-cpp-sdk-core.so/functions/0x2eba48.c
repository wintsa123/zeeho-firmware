// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<unsigned_int,void>
// 地址：0x2eba48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<unsigned_int,void>
          (duration<long_long,std::ratio<1ll,1000ll>> *this,uint *param_1)

{
  duration<unsigned_int,void>(this,param_1);
  return;
}
