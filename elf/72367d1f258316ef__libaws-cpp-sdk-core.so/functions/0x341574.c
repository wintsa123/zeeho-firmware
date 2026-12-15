// 功能：构造 duration 对象。
// 名称：duration<long,void>
// 地址：0x341574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1ll> >::duration<long, void>(long const&) */

duration<long_long,std::ratio<1ll,1ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1ll>>::duration<long,void>
          (duration<long_long,std::ratio<1ll,1ll>> *this,long *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + 4) = iVar1 >> 0x1f;
  return this;
}
