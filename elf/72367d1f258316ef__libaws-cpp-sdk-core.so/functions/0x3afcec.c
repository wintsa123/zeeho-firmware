// 功能：atomic：执行赋值操作。
// 名称：operator=
// 地址：0x3afcec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll, 1000ll> >) */

atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> * __thiscall
std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::operator=
          (atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> *this,undefined4 param_2,
          undefined4 param_3,undefined4 param_4)

{
  store(param_2,param_2,param_3,param_4,5);
  *(undefined4 *)this = param_3;
  *(undefined4 *)(this + 4) = param_4;
  return this;
}
